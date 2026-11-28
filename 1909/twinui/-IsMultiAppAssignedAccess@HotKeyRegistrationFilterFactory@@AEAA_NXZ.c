/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18005F284
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18005F160 (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 * Callees:
 *     ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ @ 0x18005F340 (--1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005F49C (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x18005F540 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005F6AC (--0-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18005F750 (IsUserSidAssignedAccessMultiApp.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18005F770 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(HotKeyRegistrationFilterFactory *this)
{
  int v1; // ebx
  bool v2; // bl
  HLOCAL hMem[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v5);
  v5[0] = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  WindowMessageServiceTelemetry::QueryAssignedAccessType::StartActivity((WindowMessageServiceTelemetry::QueryAssignedAccessType *)v5);
  hMem[0] = 0LL;
  if ( (int)GetCurrentUserSidString((LPWSTR *)hMem) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 2147500037LL);
    v2 = 0;
  }
  else
  {
    v1 = IsUserSidAssignedAccessMultiApp(hMem[0]);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 0LL);
    v2 = v1 != 0;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  WindowMessageServiceTelemetry::QueryAssignedAccessType::~QueryAssignedAccessType((WindowMessageServiceTelemetry::QueryAssignedAccessType *)v5);
  return v2;
}
