/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A9A90
 * Callers:
 *     _CWRLObjectWithGITSite::SiteUnk_::_1_::dtor$1 @ 0x1800705BF (_CWRLObjectWithGITSite--SiteUnk_--_1_--dtor$1.c)
 *     _XWinRT::InterfaceEquals::operator()_Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile__::_1_::dtor$0 @ 0x18008EA2F (_XWinRT--InterfaceEquals--operator()_Windows--UI--Internal--Text--Core--ICoreKeyboardInputProfil.c)
 *     _XWinRT::InterfaceEquals::operator()_Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile__::_1_::dtor$1 @ 0x18008EA3B (_XWinRT--InterfaceEquals--operator()_Windows--UI--Internal--Text--Core--ICoreKeyboa_ea_18008EA3B.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$0 @ 0x1800B27EF (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$0.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$1 @ 0x1800B27FB (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$5 @ 0x180183CF5 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_180183CF5.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$6 @ 0x180183D01 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_180183D01.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$10 @ 0x180184C4C (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$10.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$11 @ 0x180184C58 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$11.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$2 @ 0x180184EEC (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$3 @ 0x180184EF8 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$3.c)
 *     _CWRLObjectWithGITSite::SetSite_::_1_::dtor$0 @ 0x1801A39ED (_CWRLObjectWithGITSite--SetSite_--_1_--dtor$0.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18022556C (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
