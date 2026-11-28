/*
 * XREFs of ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x180312B0C
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180313A70 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1803F0B5C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
        ComponentUIHostedAppFrame *this,
        WPARAM a2,
        LPARAM a3)
{
  DWORD MessagePos; // eax
  __int16 v7; // bx
  int v8; // ebx
  HWND Ancestor; // rax
  __int64 *p_ppvOut; // rcx
  __int64 *v12; // rcx
  struct tagMSG v13; // [rsp+28h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+90h] [rbp+30h] BYREF
  void *v15; // [rsp+98h] [rbp+38h] BYREF

  MessagePos = GetMessagePos();
  v7 = MessagePos;
  LODWORD(ppvOut) = MessagePos;
  v13.hwnd = (HWND)*((_QWORD *)this + 15);
  v13.message = 256;
  v13.wParam = a2;
  v13.lParam = a3;
  v13.time = GetMessageTime();
  v13.pt.x = v7;
  v13.pt.y = SWORD1(ppvOut);
  *((_DWORD *)&v13.pt + 2) = 0;
  v8 = IsVK_TABCycler(&v13);
  if ( v8 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 7),
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, bool))(*(_QWORD *)ppvOut + 216LL))(ppvOut, v8 > 0) >= 0 )
    {
      Ancestor = GetAncestor(*((HWND *)this + 15), 2u);
      SetForegroundWindow(Ancestor);
      p_ppvOut = (__int64 *)&ppvOut;
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppvOut);
      return 1;
    }
    v12 = (__int64 *)&ppvOut;
  }
  else
  {
    if ( a2 != 8 && (a2 != 37 || GetKeyState(18) >= 0) )
      return 0;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 7),
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &v15) >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( (**(int (__fastcall ***)(void *, GUID *, void **))v15)(
             v15,
             &GUID_2ce15729_376f_4372_ad30_4148a6326ee8,
             &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        p_ppvOut = (__int64 *)&v15;
        goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    v12 = (__int64 *)&v15;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return 0;
}
