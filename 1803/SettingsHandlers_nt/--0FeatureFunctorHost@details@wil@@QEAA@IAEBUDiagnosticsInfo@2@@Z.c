/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180104E28
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___ @ 0x18003C8EC (wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27___ @ 0x18003CA20 (wil--cloud_store--RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___ @ 0x18003CB44 (wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___.c)
 *     wil::details::RunFeatureDispatch__lambda_3f97c96c42842b0528180d1170e572f8__&___ptr64_ @ 0x180062318 (wil--details--RunFeatureDispatch__lambda_3f97c96c42842b0528180d1170e572f8__-___ptr64_.c)
 *     wil::details::RunFeatureDispatch__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__&___ptr64_ @ 0x1800623EC (wil--details--RunFeatureDispatch__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__-___ptr64_.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___ @ 0x1800624C0 (wil--cloud_store--RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___ @ 0x1800625E4 (wil--cloud_store--RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___ @ 0x180062700 (wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___ @ 0x18006281C (wil--cloud_store--RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4___ @ 0x180062908 (wil--cloud_store--RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___ @ 0x180062A2C (wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180104FA4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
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
