/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1801058C0
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____::_1_::dtor$6 @ 0x18003CA12 (_wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____--_1_--dtor$6.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27____::_1_::dtor$5 @ 0x18003CB37 (_wil--cloud_store--RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa____::_1_::dtor$2 @ 0x18003CC21 (_wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa____--_1_--dtor$2.c)
 *     _wil::details::RunFeatureDispatch__lambda_3f97c96c42842b0528180d1170e572f8__&___ptr64__::_1_::dtor$1 @ 0x1800623E0 (_wil--details--RunFeatureDispatch__lambda_3f97c96c42842b0528180d1170e572f8__-___ptr_ea_1800623E0.c)
 *     _wil::details::RunFeatureDispatch__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__&___ptr64__::_1_::dtor$1 @ 0x1800624B4 (_wil--details--RunFeatureDispatch__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__-___ptr_ea_1800624B4.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746____::_1_::dtor$5 @ 0x1800625D7 (_wil--cloud_store--RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____::_1_::dtor$5 @ 0x1800626F3 (_wil--cloud_store--RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____::_1_::dtor$5 @ 0x18006280F (_wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9____::_1_::dtor$2 @ 0x1800628F9 (_wil--cloud_store--RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4____::_1_::dtor$5 @ 0x180062A1F (_wil--cloud_store--RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____::_1_::dtor$2 @ 0x180062B09 (_wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
