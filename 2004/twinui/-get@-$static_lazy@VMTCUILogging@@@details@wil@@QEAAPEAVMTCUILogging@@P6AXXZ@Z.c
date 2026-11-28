/*
 * XREFs of ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x1803D216C
 * Callers:
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x1803CE644 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1803CF110 (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x1803D4058 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803D8D68 (--1-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ??1?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803D8DC8 (--1-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit_ea_1803D8DC8.c)
 *     ?NotifyFailure@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803D9750 (-NotifyFailure@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?NotifyFailure@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803D9AC0 (-NotifyFailure@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ @ 0x1803DA938 (-StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ @ 0x1803DAA58 (-StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803DAB78 (-Stop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z @ 0x1803DAC8C (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z.c)
 *     ?StopActivity@MTCUIMetadataPressed@MTCUITelemetry@@MEAAXXZ @ 0x1803DAF00 (-StopActivity@MTCUIMetadataPressed@MTCUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@MTCUISwitcherPressed@MTCUITelemetry@@MEAAXXZ @ 0x1803DB120 (-StopActivity@MTCUISwitcherPressed@MTCUITelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18005B824 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083114 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x1800B6A28 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<MTCUILogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`MTCUILogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6) && (_DWORD)v5 )
  {
    v6 = qword_18059E8E0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18059E8E0);
    qword_18059E8E0[0] = &ImmersiveIconsLogging::`vftable';
    qword_18059E8F8 = (struct _tlgProvider_t *)&`MTCUILogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18059E8E0, qword_18059E8F8, v3);
    InitOnceComplete(&`MTCUILogging::Instance'::`2'::wrapper, 0, qword_18059E8E0);
  }
  return v6;
}
