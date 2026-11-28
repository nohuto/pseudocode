/*
 * XREFs of ?SendFocusToApp@CAppInstanceView@@QEAAJXZ @ 0x18031AF80
 * Callers:
 *     ?s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18031EE10 (-s_AppInstWndProc@CAppInstanceView@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FE78 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::SendFocusToApp(CAppInstanceView *this)
{
  _QWORD *v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 336);
  if ( *v1 )
  {
    v7 = 0LL;
    v2 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(v1, &v7);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1814LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      return v3;
    }
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1815LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return 0LL;
}
