/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D5010
 * Callers:
 *     wil::details::RunFeatureDispatch__lambda_3699d7a495e381084754fcbc0a336ee0__&_ @ 0x18002F828 (wil--details--RunFeatureDispatch__lambda_3699d7a495e381084754fcbc0a336ee0__-_.c)
 *     wil::details::RunFeatureDispatch__lambda_77e12c9444727816e5df6f7930e97ec3__&_ @ 0x18002F904 (wil--details--RunFeatureDispatch__lambda_77e12c9444727816e5df6f7930e97ec3__-_.c)
 *     wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&_ @ 0x18002F9E0 (wil--details--RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-_.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22___ @ 0x18002FBB8 (wil--cloud_store--RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___ @ 0x18005DBD0 (wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_78e689d278d8023f1ab9877f36e0204f___ @ 0x18005DD08 (wil--cloud_store--RunWithTelemetry__lambda_78e689d278d8023f1ab9877f36e0204f___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___ @ 0x18005DE34 (wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___.c)
 *     wil::details::RunFeatureDispatch__lambda_19128226578b58585de55c7e3ae3cb26__&_ @ 0x180078538 (wil--details--RunFeatureDispatch__lambda_19128226578b58585de55c7e3ae3cb26__-_.c)
 *     wil::details::RunFeatureDispatch__lambda_2bce061cebc17991118d5c90bccbd8cc__&_ @ 0x180078614 (wil--details--RunFeatureDispatch__lambda_2bce061cebc17991118d5c90bccbd8cc__-_.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_5f96918e3ebd8c6c55b54b362a9f3f2f___ @ 0x1800786F0 (wil--cloud_store--RunWithTelemetry__lambda_5f96918e3ebd8c6c55b54b362a9f3f2f___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_78319675ab0e87c5b6d7bcd4bd71ca8e___ @ 0x18007881C (wil--cloud_store--RunWithTelemetry__lambda_78319675ab0e87c5b6d7bcd4bd71ca8e___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___ @ 0x180078948 (wil--cloud_store--RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___ @ 0x180078A6C (wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___ @ 0x180078B90 (wil--cloud_store--RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___ @ 0x180078C80 (wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D51A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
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
