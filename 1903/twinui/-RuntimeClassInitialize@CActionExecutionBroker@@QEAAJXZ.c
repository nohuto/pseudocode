/*
 * XREFs of ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ @ 0x1801185E0
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x180117404 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x1801191C0 (--$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@.c)
 *     ??$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x180119F60 (--$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$.c)
 */

HRESULT __fastcall CActionExecutionBroker::RuntimeClassInitialize(CActionExecutionBroker *this)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler> *p_spMainWindowHandler; // rbx
  HRESULT result; // eax

  p_spMainWindowHandler = &this->_spMainWindowHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMainWindowHandler);
  result = Microsoft::WRL::Details::MakeAndInitialize<CMainWindowHandler,Windows::ApplicationModel::Actions::IActionHandler,>(&p_spMainWindowHandler->ptr_);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spHostedFlyoutHandler);
    return Microsoft::WRL::Details::MakeAndInitialize<CHostedFlyoutHandler,Windows::ApplicationModel::Actions::IActionHandler,>(&this->_spHostedFlyoutHandler.ptr_);
  }
  return result;
}
