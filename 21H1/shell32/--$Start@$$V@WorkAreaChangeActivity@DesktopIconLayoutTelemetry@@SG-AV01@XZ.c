/*
 * XREFs of ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SG?AV01@XZ @ 0x69953789
 * Callers:
 *     _lambda_72307022b0ab6622ec9710500ac453e7_::operator() @ 0x6999A951 (_lambda_72307022b0ab6622ec9710500ac453e7_--operator().c)
 *     _lambda_a290ee082e7a877a104070fbdb8476e9_::operator() @ 0x6999AAD1 (_lambda_a290ee082e7a877a104070fbdb8476e9_--operator().c)
 *     _lambda_a2f511aea35bb1ad2b20c57546facd54_::operator() @ 0x6999AB6F (_lambda_a2f511aea35bb1ad2b20c57546facd54_--operator().c)
 * Callees:
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXXZ @ 0x69952BB0 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXXZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6999A38C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 */

DesktopIconLayoutTelemetry::WorkAreaChangeActivity *__thiscall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (int)"WorkAreaChangeActivity",
    (int)this);
  *(_DWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity(this);
  return this;
}
