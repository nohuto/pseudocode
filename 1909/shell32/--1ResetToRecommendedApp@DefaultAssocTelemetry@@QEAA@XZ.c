/*
 * XREFs of ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x180038948
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800386AC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180038974 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp(
        DefaultAssocTelemetry::ResetToRecommendedApp *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
