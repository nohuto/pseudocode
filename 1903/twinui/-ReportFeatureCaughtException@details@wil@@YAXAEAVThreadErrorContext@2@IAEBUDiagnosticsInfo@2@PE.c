/*
 * XREFs of ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z @ 0x18012C034
 * Callers:
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z @ 0x18012AC30 (-ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x180129CF8 (--0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z @ 0x18012ADB4 (-GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J.c)
 */

void __fastcall wil::details::ReportFeatureCaughtException(
        wil::ThreadErrorContext *context,
        unsigned int featureId,
        const wil::DiagnosticsInfo *diagnostics,
        void *a4)
{
  void *v7; // r9
  void (__fastcall *v8)(unsigned int, const FEATURE_ERROR *); // rax
  wil::FailureInfo info; // [rsp+20h] [rbp-248h] BYREF
  wil::details::StagingFailureInformation v10; // [rsp+B0h] [rbp-1B8h] BYREF

  memset_0((void *)&info, 0, sizeof(info));
  if ( wil::ThreadErrorContext::GetCaughtExceptionError(context, &info, diagnostics) )
  {
    wil::details::StagingFailureInformation::StagingFailureInformation(&v10, &info, diagnostics, v7);
    v8 = g_wil_details_internalRecordFeatureError;
    if ( g_wil_details_internalRecordFeatureError || (v8 = g_wil_details_apiRecordFeatureError) != 0LL )
      v8(featureId, &v10);
  }
}
