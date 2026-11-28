/*
 * XREFs of ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x18012D4C4
 * Callers:
 *     ??$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z @ 0x180129BB8 (--$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800DCBE8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCBSWrappers@@@details@wil@@QEAAPEAVCBSWrappers@@P6AXXZ@Z @ 0x180131F70 (-get@-$static_lazy@VCBSWrappers@@@details@wil@@QEAAPEAVCBSWrappers@@P6AXXZ@Z.c)
 */

void __fastcall CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(
        CBSWrappersTelemetryProvider *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 v5; // rax
  TraceLoggingHProvider v6; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  v5 = wil::details::static_lazy<CBSWrappers>::get(
         this,
         lambda_e7a9ad55a1bdefb19a0b2576daec4a5c_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v5 + 8) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 8), 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, a3);
      TlgWrite(v6, &unk_1802DC907, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
