/*
 * XREFs of ?get@?$static_lazy@VHvsiFileTrustTelemetry@@@details@wil@@QEAAPEAVHvsiFileTrustTelemetry@@P6AXXZ@Z @ 0x180559760
 * Callers:
 *     ??1?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180558674 (--1-$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ?NotifyFailure@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180558D10 (-NotifyFailure@-$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXXZ @ 0x180558F94 (-StartActivity@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXXZ.c)
 *     ?Stop@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXPEBG_N11111HJ@Z @ 0x1805590B8 (-Stop@IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAAXPEBG_N11111HJ@Z.c)
 *     ?StopActivity@IsFileTrustedCheck@HvsiFileTrustTelemetry@@MEAAXXZ @ 0x1805594E0 (-StopActivity@IsFileTrustedCheck@HvsiFileTrustTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B3964 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18010E124 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<HvsiFileTrustTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`HvsiFileTrustTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_18067B380;
    qword_18067B380[0] = &HomegroupLogging::`vftable';
    qword_18067B398 = (struct _TlgProvider_t *)&`HvsiFileTrustTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067B380, qword_18067B398);
    InitOnceComplete(&`HvsiFileTrustTelemetry::Instance'::`2'::wrapper, 0, qword_18067B380);
  }
  return v5;
}
