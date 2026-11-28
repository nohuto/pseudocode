/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A9680
 * Callers:
 *     _CWRLObjectWithGITSite::SiteUnk_::_1_::dtor$1 @ 0x18006FF17 (_CWRLObjectWithGITSite--SiteUnk_--_1_--dtor$1.c)
 *     _XWinRT::InterfaceEquals::operator()_Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile__::_1_::dtor$0 @ 0x18008E23F (_XWinRT--InterfaceEquals--operator()_Windows--UI--Internal--Text--Core--ICoreKeyboardInputProfil.c)
 *     _XWinRT::InterfaceEquals::operator()_Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile__::_1_::dtor$1 @ 0x18008E24B (_XWinRT--InterfaceEquals--operator()_Windows--UI--Internal--Text--Core--ICoreKeyboa_ea_18008E24B.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$0 @ 0x1800B22DF (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$0.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$1 @ 0x1800B22EB (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$5 @ 0x180182E95 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_180182E95.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$6 @ 0x180182EA1 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_180182EA1.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$10 @ 0x180183DEC (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$10.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$11 @ 0x180183DF8 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$11.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$2 @ 0x18018408C (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$3 @ 0x180184098 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$3.c)
 *     _CWRLObjectWithGITSite::SetSite_::_1_::dtor$0 @ 0x1801A2DED (_CWRLObjectWithGITSite--SetSite_--_1_--dtor$0.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18022454C (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
