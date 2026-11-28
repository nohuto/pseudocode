/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800D1F0C
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_3699d7a495e381084754fcbc0a336ee0__&__::_1_::dtor$1 @ 0x18002E614 (_wil--details--RunFeatureDispatch__lambda_3699d7a495e381084754fcbc0a336ee0__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_77e12c9444727816e5df6f7930e97ec3__&__::_1_::dtor$1 @ 0x18002E6F0 (_wil--details--RunFeatureDispatch__lambda_77e12c9444727816e5df6f7930e97ec3__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&__::_1_::dtor$1 @ 0x18002E7CB (_wil--details--RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-__--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22____::_1_::dtor$5 @ 0x18002EA05 (_wil--cloud_store--RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____::_1_::dtor$6 @ 0x18005D826 (_wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____--_1_--dtor$6.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_78e689d278d8023f1ab9877f36e0204f____::_1_::dtor$5 @ 0x18005D94F (_wil--cloud_store--RunWithTelemetry__lambda_78e689d278d8023f1ab9877f36e0204f____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa____::_1_::dtor$2 @ 0x18005DA41 (_wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa____--_1_--dtor$2.c)
 *     _wil::details::RunFeatureDispatch__lambda_19128226578b58585de55c7e3ae3cb26__&__::_1_::dtor$1 @ 0x180077F40 (_wil--details--RunFeatureDispatch__lambda_19128226578b58585de55c7e3ae3cb26__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_2bce061cebc17991118d5c90bccbd8cc__&__::_1_::dtor$1 @ 0x18007801C (_wil--details--RunFeatureDispatch__lambda_2bce061cebc17991118d5c90bccbd8cc__-__--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_5f96918e3ebd8c6c55b54b362a9f3f2f____::_1_::dtor$5 @ 0x180078147 (_wil--cloud_store--RunWithTelemetry__lambda_5f96918e3ebd8c6c55b54b362a9f3f2f____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_78319675ab0e87c5b6d7bcd4bd71ca8e____::_1_::dtor$5 @ 0x180078273 (_wil--cloud_store--RunWithTelemetry__lambda_78319675ab0e87c5b6d7bcd4bd71ca8e____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____::_1_::dtor$5 @ 0x180078397 (_wil--cloud_store--RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____::_1_::dtor$5 @ 0x1800784BB (_wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b____--_1_--dtor$5.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9____::_1_::dtor$2 @ 0x1800785AD (_wil--cloud_store--RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9____--_1_--dtor$2.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____::_1_::dtor$2 @ 0x18007869D (_wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e____--_1_--dtor$2.c)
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
