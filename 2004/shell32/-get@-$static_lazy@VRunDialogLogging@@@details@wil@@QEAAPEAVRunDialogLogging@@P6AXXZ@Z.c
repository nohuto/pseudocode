/*
 * XREFs of ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z @ 0x1800EF710
 * Callers:
 *     RunFileDlg @ 0x1800EF4E0 (RunFileDlg.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800EF69C (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802691F4 (--1-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VRu.c)
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18026924C (--1-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Act_ea_18026924C.c)
 *     ?NotifyFailure@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180269F80 (-NotifyFailure@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?NotifyFailure@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18026A2D0 (-NotifyFailure@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18026AD00 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z @ 0x18026AE34 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N1@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026AF34 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026B040 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopActivity@BrowseDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18026B150 (-StopActivity@BrowseDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18026B370 (-StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18026B590 (-StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800A3CD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     atexit @ 0x180111FDC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<RunDialogLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`RunDialogLogging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    v5 = &qword_1806D95A8;
    qword_1806D95A8 = &HomegroupLogging::`vftable';
    qword_1806D95C0 = (struct _tlgProvider_t *)&`RunDialogLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1806D95A8, qword_1806D95C0, v3);
    InitOnceComplete(&`RunDialogLogging::Instance'::`2'::wrapper, 0, &qword_1806D95A8);
  }
  return v5;
}
