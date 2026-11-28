/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x180114CCC
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____::_1_::dtor$6 @ 0x18004494A (_wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____--_1_--dtor$6.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_0c593844e8c4ed0e8df7a63fa0df4f6e____::_1_::dtor$5 @ 0x180044A73 (_wil--cloud_store--RunWithTelemetry__lambda_0c593844e8c4ed0e8df7a63fa0df4f6e____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa____::_1_::dtor$2 @ 0x180044B65 (_wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa____--_1_--dtor$2.c)
 *     _wil::details::RunFeatureDispatch__lambda_8add25bf3c6e0a0412a08c110534ca63__&___ptr64__::_1_::dtor$1 @ 0x18006200C (_wil--details--RunFeatureDispatch__lambda_8add25bf3c6e0a0412a08c110534ca63__-___ptr_ea_18006200C.c)
 *     _wil::details::RunFeatureDispatch__lambda_9a3c2b2950b4d3644d50ffcf724f99ad__&___ptr64__::_1_::dtor$1 @ 0x1800620E8 (_wil--details--RunFeatureDispatch__lambda_9a3c2b2950b4d3644d50ffcf724f99ad__-___ptr_ea_1800620E8.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_002b390acf592549df76c99c6085cb77____::_1_::dtor$5 @ 0x180062213 (_wil--cloud_store--RunWithTelemetry__lambda_002b390acf592549df76c99c6085cb77____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____::_1_::dtor$5 @ 0x180062337 (_wil--cloud_store--RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____::_1_::dtor$5 @ 0x18006245B (_wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9____::_1_::dtor$2 @ 0x18006254D (_wil--cloud_store--RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438____::_1_::dtor$5 @ 0x180062677 (_wil--cloud_store--RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____::_1_::dtor$2 @ 0x180062769 (_wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____--_1_--dtor$2.c)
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
