/*
 * XREFs of ?get_DesiredSourceAppUserModelId@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801471C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_DesiredSourceAppUserModelId(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *this,
        HSTRING__ **phstrAppId)
{
  return WindowsDuplicateString(
           (HSTRING)this->Microsoft::WRL::Implements<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IMainWindowActivationInfo>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionActivationInfoBase>,Windows::ApplicationModel::Actions::IMainWindowActivationInfo>::Microsoft::WRL::Details::Selector<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionActivationInfoBase>,Windows::ApplicationModel::Actions::IMainWindowActivationInfo> >::Windows::ApplicationModel::Actions::CActionActivationInfoBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionActivationInfo,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IActionActivationInfo,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase> >::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable,
           phstrAppId);
}
