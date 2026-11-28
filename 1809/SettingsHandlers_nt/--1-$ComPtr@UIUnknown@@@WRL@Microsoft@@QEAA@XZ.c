/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18008F920
 * Callers:
 *     _CWRLObjectWithGITSite::SiteUnk_::_1_::dtor$1 @ 0x180052C8B (_CWRLObjectWithGITSite--SiteUnk_--_1_--dtor$1.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$0 @ 0x180098788 (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$0.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$1 @ 0x180098794 (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$1.c)
 *     _CWRLObjectWithGITSite::SetSite_::_1_::dtor$0 @ 0x18015BD8D (_CWRLObjectWithGITSite--SetSite_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$5 @ 0x1801AE8EB (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_1801AE8EB.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$6 @ 0x1801AE8F7 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_1801AE8F7.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$10 @ 0x1801AF926 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$10.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$11 @ 0x1801AF932 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$11.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$2 @ 0x1801AFBC4 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$3 @ 0x1801AFBD0 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$3.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18025D37C (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
