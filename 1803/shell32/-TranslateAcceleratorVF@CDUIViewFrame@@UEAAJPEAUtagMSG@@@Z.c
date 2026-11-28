/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800B2C80
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800B3090 (-TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x180074DE8 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800B2AF0 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803867E8 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  UINT message; // ecx
  __int64 v6; // rcx
  _DWORD *Children; // rax
  _DWORD *v8; // r15
  int v9; // ecx
  unsigned int v10; // r13d
  _DWORD *v11; // r12
  struct IUnknown *v12; // r12
  __int64 i; // rax
  __int64 v14; // r14
  const WCHAR *v15; // rbx
  const WCHAR *v16; // rax
  HWND v17; // rax
  int v18; // ebx
  HWND Focus; // rax
  __int64 v21; // rcx
  HWND Parent; // rax
  struct DirectUI::Element *v23; // rcx
  HWND v24; // rax
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rdx
  struct DirectUI::Element *v28; // [rsp+30h] [rbp-30h] BYREF
  __int64 v29; // [rsp+38h] [rbp-28h] BYREF
  struct tagMSG *v30; // [rsp+40h] [rbp-20h]
  int v31; // [rsp+48h] [rbp-18h] BYREF
  DirectUI::Value *v32; // [rsp+50h] [rbp-10h] BYREF

  v4 = 1;
  if ( !*((_DWORD *)this + 72) )
  {
    v21 = *((_QWORD *)this + 14);
    if ( v21 )
      return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 40LL))(v21);
    return v4;
  }
  message = a2->message;
  if ( message - 256 <= 9 )
  {
    if ( message == 256 && (a2->wParam == 9 || a2->wParam == 117) && GetKeyState(17) >= 0 )
    {
      GetKeyState(16);
      Parent = GetParent(a2->hwnd);
      SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
      v23 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
      LODWORD(v29) = 1;
      v30 = a2;
      DUI_WalkIUnknownElements(v23, (void (*)(struct IUnknown *, __int64))DUI_TranslateAcceleratorIO, (IUnknown *)&v29);
      v4 = v29;
      if ( (_DWORD)v29 && (unsigned int)CHWNDView::Navigate(*((CHWNDView **)this + 13), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((CDUIViewFrame *)((char *)this - 16));
        return 0;
      }
    }
    else
    {
      v6 = *((_QWORD *)this + 13);
      LODWORD(v29) = 1;
      v30 = a2;
      if ( v6 )
      {
        Children = (_DWORD *)DirectUI::Element::GetChildren(v6, &v32);
        v8 = Children;
        if ( Children )
        {
          v9 = *Children;
          v10 = 0;
          if ( (*Children & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v9 & 0x10000000) != 0 )
                v11 = (_DWORD *)*((_QWORD *)v8 + 1);
              else
                v11 = v8 + 2;
              v12 = *(struct IUnknown **)&v11[2 * v10];
              for ( i = ((__int64 (__fastcall *)(struct IUnknown *))v12->lpVtbl[11].Release)(v12);
                    ;
                    i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14) )
              {
                v14 = i;
                if ( !i )
                  break;
                v15 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                              + 64LL))(CElementWithIUnknown::Class);
                v16 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 64LL))(v14);
                if ( CompareStringOrdinal(v16, -1, v15, -1, 0) == 2 )
                {
                  if ( v12 != (struct IUnknown *)-192LL )
                    DUI_TranslateAcceleratorIO(v12 + 24, (__int64)&v29);
                  break;
                }
              }
              DUI_WalkIUnknownElements(
                (struct DirectUI::Element *)v12,
                (void (*)(struct IUnknown *, __int64))DUI_TranslateAcceleratorIO,
                (IUnknown *)&v29);
              v9 = *v8;
              ++v10;
            }
            while ( v10 < (*v8 & 0xFFFFFFFu) );
          }
          DirectUI::Value::Release(v32);
        }
      }
      v4 = v29;
    }
    if ( v4 == 1 )
    {
      v17 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 360LL))(*((_QWORD *)this + 13));
      if ( !IsChild(v17, a2->hwnd) || (v18 = 1, IsChild(*((HWND *)this + 15), a2->hwnd)) )
        v18 = 0;
      if ( a2->message == 256 && (a2->wParam == 9 || a2->wParam == 117) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        v24 = GetParent(a2->hwnd);
        SendMessageW(v24, 0x127u, 0x10002uLL, 0LL);
      }
      else if ( v18 )
      {
        Focus = GetFocus();
        if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 9), Focus) )
        {
LABEL_22:
          v4 = 1;
          if ( *((_QWORD *)this + 13) )
          {
            if ( a2->message == 262 && LOWORD(a2->wParam) > 0x20u )
            {
              v26 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
              v27 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
              v28 = 0LL;
              v31 = 0;
              LODWORD(v32) = 0;
              DirectUI::HWNDElement::FindShortcut(v26, v27, &v28, &v31, (int *)&v32, 1);
              if ( v28 )
              {
                (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v28 + 168LL))(v28);
                if ( !v31 )
                  (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v28 + 296LL))(v28);
                return 0;
              }
            }
          }
          return v4;
        }
      }
      v25 = *((_QWORD *)this + 14);
      if ( v25 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v25 + 40LL))(v25, a2);
        if ( v4 != 1 )
          return v4;
      }
      goto LABEL_22;
    }
  }
  return v4;
}
