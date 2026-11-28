/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18011412C
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___ @ 0x180044824 (wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_0c593844e8c4ed0e8df7a63fa0df4f6e___ @ 0x18004495C (wil--cloud_store--RunWithTelemetry__lambda_0c593844e8c4ed0e8df7a63fa0df4f6e___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___ @ 0x180044A88 (wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___.c)
 *     wil::details::RunFeatureDispatch__lambda_8add25bf3c6e0a0412a08c110534ca63__&___ptr64_ @ 0x180061F44 (wil--details--RunFeatureDispatch__lambda_8add25bf3c6e0a0412a08c110534ca63__-___ptr64_.c)
 *     wil::details::RunFeatureDispatch__lambda_9a3c2b2950b4d3644d50ffcf724f99ad__&___ptr64_ @ 0x180062020 (wil--details--RunFeatureDispatch__lambda_9a3c2b2950b4d3644d50ffcf724f99ad__-___ptr64_.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_002b390acf592549df76c99c6085cb77___ @ 0x1800620FC (wil--cloud_store--RunWithTelemetry__lambda_002b390acf592549df76c99c6085cb77___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___ @ 0x180062228 (wil--cloud_store--RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___ @ 0x18006234C (wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___ @ 0x180062470 (wil--cloud_store--RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438___ @ 0x180062560 (wil--cloud_store--RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___ @ 0x18006268C (wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1801142C0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 */

wil::details::FeatureFunctorHost *__fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        int a2,
        const struct DiagnosticsInfo *a3)
{
  wil::details::FeatureFunctorHost *result; // rax

  *(_QWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 8));
  *((_QWORD *)this + 3) = a3;
  result = this;
  *((_DWORD *)this + 8) = a2;
  return result;
}
