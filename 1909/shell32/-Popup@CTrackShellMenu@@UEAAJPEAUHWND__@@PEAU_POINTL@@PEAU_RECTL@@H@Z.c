/*
 * XREFs of ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18050CF50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18003ABB0 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18003B848 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z @ 0x18050CD6C (-HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z.c)
 *     ?UnHookMenuWindow@@YAXPEAUHWND__@@@Z @ 0x18050D7A4 (-UnHookMenuWindow@@YAXPEAUHWND__@@@Z.c)
 *     GetTopAncestorInSameThread @ 0x18050D8AC (GetTopAncestorInSameThread.c)
 */

__int64 __fastcall CTrackShellMenu::Popup(
        CTrackShellMenu *this,
        HWND a2,
        struct _POINTL *a3,
        struct _RECTL *a4,
        unsigned int a5)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IMenuBand **); // rcx
  __int64 result; // rax
  HWND Ancestor; // rax
  __int64 v12; // rcx
  HWND v13; // rdi
  HWND TopAncestorInSameThread; // rax
  __int64 v15; // rcx
  HRESULT Instance; // ebx
  IUnknown *v17; // rdx
  struct CMBMsgFilter *MessageFilter; // rdi
  void *v19; // r14
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  HWND hWnd; // [rsp+30h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-31h] BYREF
  struct IMenuBand *v26; // [rsp+48h] [rbp-29h] BYREF
  __int64 v27; // [rsp+50h] [rbp-21h] BYREF
  MSG Msg; // [rsp+58h] [rbp-19h] BYREF

  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IMenuBand **))*((_QWORD *)this + 5);
  if ( !v7 )
    return 2147942487LL;
  result = (**v7)(v7, &GUID_568804cd_cbd7_11d0_9816_00c04fd91972, &v26);
  if ( (int)result >= 0 )
  {
    Ancestor = GetAncestor(a2, 2u);
    v12 = *((_QWORD *)this + 5);
    v13 = Ancestor;
    hWnd = 0LL;
    if ( !v12
      || ((*(void (__fastcall **)(__int64, _QWORD, HWND *, _QWORD))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &hWnd, 0LL), !hWnd) )
    {
      TopAncestorInSameThread = (HWND)GetTopAncestorInSameThread(a2);
      v15 = *((_QWORD *)this + 5);
      hWnd = TopAncestorInSameThread;
      if ( v15 )
        (*(void (__fastcall **)(__int64, _QWORD, HWND, _QWORD))(*(_QWORD *)v15 + 56LL))(
          v15,
          0LL,
          TopAncestorInSameThread,
          0LL);
    }
    SetForegroundWindow(v13);
    Instance = CoCreateInstance(
                 &CLSID_MenuDeskBar,
                 0LL,
                 1u,
                 &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                 (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(&CLSID_MenuBandSite, 0LL, 1u, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &ppv);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, LPVOID))punk->lpVtbl[1].Release)(punk, ppv);
        if ( Instance >= 0 )
        {
          Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                       *((_QWORD *)this + 5),
                       &GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac,
                       &v27);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v27);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v17 = (IUnknown *)*((_QWORD *)this + 7);
      if ( v17 )
        IUnknown_SetSite(punk, v17);
      if ( Instance >= 0 )
      {
        MessageFilter = GetMessageFilter();
        v19 = (void *)*((_QWORD *)GetMessageFilter() + 69);
        Instance = HookMenuWindow(hWnd, v26);
        if ( Instance >= 0 )
        {
          v20 = *((_DWORD *)MessageFilter + 130);
          if ( (v20 & 0x20) != 0 )
          {
            *((_DWORD *)MessageFilter + 130) = v20 & 0xFFFFFFDF;
            CMBMsgFilter::SetContext(MessageFilter, 0LL, 1);
          }
          ((void (__fastcall *)(IUnknown *, struct _POINTL *, struct _RECTL *, _QWORD))punk->lpVtbl[2].Release)(
            punk,
            a3,
            a4,
            a5);
          *((_DWORD *)MessageFilter + 130) |= 0x20u;
          while ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            v21 = ((__int64 (__fastcall *)(struct IMenuBand *, MSG *))v26->lpVtbl->IsMenuMessage)(v26, &Msg);
            if ( v21 == -2147467259 )
            {
              PostMessageW(Msg.hwnd, Msg.message, Msg.wParam, Msg.lParam);
              break;
            }
            if ( v21 )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          Instance = 0;
          UnHookMenuWindow(hWnd);
          *((_DWORD *)MessageFilter + 130) &= ~0x20u;
          CMBMsgFilter::SetContext(MessageFilter, v19, 1);
        }
        ((void (__fastcall *)(struct IMenuBand *))v26->lpVtbl->Release)(v26);
      }
      v22 = *((_QWORD *)this + 4);
      if ( v22 )
        IUnknown_Exec(v22, &CLSID_MenuBand, 0x10000000LL, 0LL, 0LL, 0LL);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    return (unsigned int)Instance;
  }
  return result;
}
