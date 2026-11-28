/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x180035E80
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x180035D5C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 * Callees:
 *     IsUserSidAssignedAccessMultiApp @ 0x180035F3C (IsUserSidAssignedAccessMultiApp.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180035F5C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ??0?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008B088 (--0-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ @ 0x18008B928 (--1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008BA8C (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ @ 0x18008BB30 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(
        HotKeyRegistrationFilterFactory *this,
        const char *a2,
        bool a3)
{
  int v3; // ebx
  bool v4; // bl
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > currentUserSid; // [rsp+20h] [rbp-168h] BYREF
  __int64 v7; // [rsp+28h] [rbp-160h]
  WindowMessageServiceTelemetry::QueryAssignedAccessType activity; // [rsp+30h] [rbp-158h] BYREF

  v7 = -2LL;
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    a2,
    a3);
  activity.__vftable = (WindowMessageServiceTelemetry::QueryAssignedAccessType_vtbl *)WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  WindowMessageServiceTelemetry::QueryAssignedAccessType::StartActivity(&activity);
  currentUserSid.m_ptr = 0LL;
  if ( GetCurrentUserSidString(&currentUserSid.m_ptr) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      -2147467259);
    v4 = 0;
  }
  else
  {
    v3 = IsUserSidAssignedAccessMultiApp(currentUserSid.m_ptr);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, 0);
    v4 = v3 != 0;
  }
  if ( currentUserSid.m_ptr )
    LocalFree(currentUserSid.m_ptr);
  WindowMessageServiceTelemetry::QueryAssignedAccessType::~QueryAssignedAccessType(&activity);
  return v4;
}
