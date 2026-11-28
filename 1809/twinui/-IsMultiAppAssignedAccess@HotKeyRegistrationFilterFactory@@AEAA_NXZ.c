/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x1800490E8
 * Callers:
 *     ??0HotKeyRegistrationFilterFactory@@QEAA@XZ @ 0x1800B18FC (--0HotKeyRegistrationFilterFactory@@QEAA@XZ.c)
 * Callees:
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x180047BDC (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048E74 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ @ 0x18004919C (--1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x180049230 (IsUserSidAssignedAccessMultiApp.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180049250 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ??0?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180049A3C (--0-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(HotKeyRegistrationFilterFactory *this)
{
  int v1; // ebx
  bool v2; // bl
  HLOCAL hMem[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v5);
  v5[0] = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  WindowMessageServiceTelemetry::QueryAssignedAccessType::StartActivity((WindowMessageServiceTelemetry::QueryAssignedAccessType *)v5);
  hMem[0] = 0LL;
  if ( (int)GetCurrentUserSidString((LPWSTR *)hMem) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v5,
      -2147467259);
    v2 = 0;
  }
  else
  {
    v1 = IsUserSidAssignedAccessMultiApp(hMem[0]);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v5, 0);
    v2 = v1 != 0;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  WindowMessageServiceTelemetry::QueryAssignedAccessType::~QueryAssignedAccessType((WindowMessageServiceTelemetry::QueryAssignedAccessType *)v5);
  return v2;
}
