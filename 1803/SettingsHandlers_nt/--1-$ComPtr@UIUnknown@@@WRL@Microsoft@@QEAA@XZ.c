/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x180089AE0
 * Callers:
 *     _CWRLObjectWithGITSite::SiteUnk_::_1_::dtor$1 @ 0x18004A63F (_CWRLObjectWithGITSite--SiteUnk_--_1_--dtor$1.c)
 *     _CLanguageLogicSingleton::GetLanguagePackInstaller_::_1_::dtor$6 @ 0x18004F2D1 (_CLanguageLogicSingleton--GetLanguagePackInstaller_--_1_--dtor$6.c)
 *     _CLanguageLogicSingleton::GetLanguagePackInstaller_::_1_::dtor$7 @ 0x18004F2DD (_CLanguageLogicSingleton--GetLanguagePackInstaller_--_1_--dtor$7.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$0 @ 0x180092620 (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$0.c)
 *     _XWinRT::InterfaceEquals::operator()_SystemSettings::DataModel::IPackageInfo__::_1_::dtor$1 @ 0x18009262C (_XWinRT--InterfaceEquals--operator()_SystemSettings--DataModel--IPackageInfo__--_1_--dtor$1.c)
 *     _CWRLObjectWithGITSite::SetSite_::_1_::dtor$0 @ 0x18014D639 (_CWRLObjectWithGITSite--SetSite_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$2 @ 0x180163706 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::ExecuteAdminComObject_::_1_::dtor$3 @ 0x180163712 (_SystemSettings--DataModel--ExecuteAdminComObject_--_1_--dtor$3.c)
 *     _Windows::Internal::ComTaskPool::CThread::_CreateThreadRef_::_1_::dtor$0 @ 0x180171B4F (_Windows--Internal--ComTaskPool--CThread--_CreateThreadRef_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$0 @ 0x180172187 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::_ThreadProc_::_1_::dtor$1 @ 0x180172193 (_Windows--Internal--ComTaskPool--CThread--_ThreadProc_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$5 @ 0x1801B040D (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_1801B040D.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$6 @ 0x1801B0419 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_1801B0419.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$10 @ 0x1801B133A (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$10.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$11 @ 0x1801B1346 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
