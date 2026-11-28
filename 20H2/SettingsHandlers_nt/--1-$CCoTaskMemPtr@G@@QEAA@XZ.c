/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180034C98
 * Callers:
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue_::_1_::dtor$0 @ 0x180249D98 (_SystemSettings--DataModel--CDirectAccessListener--_GetConfigStringValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$1 @ 0x180249EEE (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$3 @ 0x18025105F (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$4 @ 0x180251071 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$1 @ 0x1802510A7 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_1802510A7.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$2 @ 0x1802510B9 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_1802510B9.c)
 *     _SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry_::_1_::dtor$2 @ 0x180251837 (_SystemSettings--Personalization--RetrieveImageSourceDirectoriesFromRegistry_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$3 @ 0x180251849 (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$2 @ 0x180251B89 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder_::_1_::dtor$3 @ 0x18025AF75 (_SystemSettings--StorageSenseHandlers--CAppPackageList--_EnumerateAppsByShellFolder_ea_18025AF75.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
