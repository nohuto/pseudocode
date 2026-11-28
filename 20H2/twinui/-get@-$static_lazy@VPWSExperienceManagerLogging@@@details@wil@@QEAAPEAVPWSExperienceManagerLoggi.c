/*
 * XREFs of ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x18020265C
 * Callers:
 *     ??1?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F3AC0 (--1-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1801F8614 (-InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ.c)
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1801F86AC (-InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801F9920 (-NotifyFailure@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_Tlg.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x1801FD238 (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x1801FD350 (-StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x1801FD508 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x1801FD750 (-Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 *     ?StopActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@MEAAXXZ @ 0x1801FD9A0 (-StopActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@MEAAXXZ @ 0x1801FDBC0 (-StopActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180082D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x1800B71B8 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<PWSExperienceManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`PWSExperienceManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18059ECA0;
    qword_18059ECA0[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18059ECB8 = (struct _tlgProvider_t *)&`PWSExperienceManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18059ECA0, qword_18059ECB8, v3);
    InitOnceComplete(&`PWSExperienceManagerLogging::Instance'::`2'::wrapper, 0, qword_18059ECA0);
  }
  return v6;
}
