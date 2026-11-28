/*
 * XREFs of ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE@XZ @ 0x6994E215
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PA_N@Z @ 0x6995397F (-UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@Desktop.c)
 *     _lambda_72307022b0ab6622ec9710500ac453e7_::operator() @ 0x6999A951 (_lambda_72307022b0ab6622ec9710500ac453e7_--operator().c)
 *     _lambda_a290ee082e7a877a104070fbdb8476e9_::operator() @ 0x6999AAD1 (_lambda_a290ee082e7a877a104070fbdb8476e9_--operator().c)
 *     _lambda_a2f511aea35bb1ad2b20c57546facd54_::operator() @ 0x6999AB6F (_lambda_a2f511aea35bb1ad2b20c57546facd54_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1A0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __thiscall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  *(_DWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
