/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x1804012D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C60C0 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804004A4 (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1804EBF18 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int a1, WPARAM a2, struct tagMSG *a3)
{
  __int64 v4; // rbx
  DirectUI::HWNDElement *Value; // rax
  DirectUI::Element *v8; // rsi
  int v9; // r15d
  HWND HWND; // rax
  WPARAM wParam; // r14
  struct HGADGET__ *DisplayNode; // rax
  __int64 v13; // rcx
  HWND v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int ExplorerBrowser; // r14d
  SHORT KeyState; // ax
  DirectUI::Element *v19; // rcx
  HHOOK v20; // rcx
  int v21; // edx
  char v23[8]; // [rsp+30h] [rbp-50h] BYREF
  void *v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h]
  int v27; // [rsp+60h] [rbp-20h]
  char v28; // [rsp+64h] [rbp-1Ch]
  __int64 v29; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0LL;
  v29 = 0LL;
  Value = (DirectUI::HWNDElement *)TlsGetValue(g_tlsManageLibraryDialog);
  v8 = Value;
  if ( !Value )
    return v29;
  if ( a1 )
  {
    v20 = (HHOOK)*((_QWORD *)Value + 89);
    v21 = a1;
    return CallNextHookEx(v20, v21, a2, (LPARAM)a3);
  }
  v9 = 9;
  if ( a3->message - 256 > 9 || (HWND = DirectUI::HWNDElement::GetHWND(Value), !IsChild(HWND, a3->hwnd)) )
  {
LABEL_24:
    v20 = (HHOOK)*((_QWORD *)v8 + 89);
    v21 = 0;
    return CallNextHookEx(v20, v21, a2, (LPARAM)a3);
  }
  wParam = a3->wParam;
  if ( a3->message == 262 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v8);
    if ( (unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, wParam, a3->lParam, &v29) )
      goto LABEL_23;
    goto LABEL_10;
  }
  if ( wParam != 47 && wParam != 112 )
  {
LABEL_10:
    v13 = *((_QWORD *)v8 + 90);
    if ( v13 )
    {
      v14 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
      if ( IsChild(v14, a3->hwnd) )
      {
        v15 = a3->wParam;
        if ( v15 > 0x28 || (v16 = 0x14000002000LL, !_bittest64(&v16, v15)) )
        {
          ExplorerBrowser = CExplorerBrowserHost::GetExplorerBrowser(
                              *((CExplorerBrowserHost **)v8 + 90),
                              &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                              &v24);
          if ( ExplorerBrowser >= 0 )
          {
            ExplorerBrowser = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v24 + 32LL))(v24);
            if ( !ExplorerBrowser )
            {
              ExplorerBrowser = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)v24 + 40LL))(v24, a3);
              if ( ExplorerBrowser == 1 )
              {
                if ( (unsigned int)IsVK_TABCycler(a3) )
                {
                  v26 = 0LL;
                  ExplorerBrowser = 0;
                  v26 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v23);
                  KeyState = GetKeyState(16);
                  v28 = 1;
                  v25 = 0LL;
                  if ( KeyState >= 0 )
                    v9 = 11;
                  v19 = (DirectUI::Element *)*((_QWORD *)v8 + 90);
                  v27 = v9;
                  DirectUI::Element::FireEvent(v19, (struct DirectUI::Event *)&v25, 1, 0);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
          }
          if ( !ExplorerBrowser )
            goto LABEL_23;
        }
      }
    }
    goto LABEL_24;
  }
  LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
LABEL_23:
  a3->message = 0;
  return v4;
}
