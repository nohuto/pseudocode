/*
 * XREFs of ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800C9E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase> *)(a1 - 8));
}
