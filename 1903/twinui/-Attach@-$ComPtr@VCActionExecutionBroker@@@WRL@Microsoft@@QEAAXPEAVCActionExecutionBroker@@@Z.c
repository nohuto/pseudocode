/*
 * XREFs of ?Attach@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z @ 0x180117F14
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x180117404 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExe.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180118540 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAct_ea_180118540.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CActionExecutionBroker>::Attach(
        Microsoft::WRL::ComPtr<CActionExecutionBroker> *this,
        CActionExecutionBroker *other)
{
  CActionExecutionBroker *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>);
  this->ptr_ = other;
}
