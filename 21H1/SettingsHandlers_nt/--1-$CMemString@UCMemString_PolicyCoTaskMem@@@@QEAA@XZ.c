/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1800C8DF8
 * Callers:
 *     _SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization_::_1_::dtor$1 @ 0x180247728 (_SystemSettings--SpeechPrivacy--CSpeechSettingsManagerSingleton--SetSpeechPersonali_ea_180247728.c)
 *     _SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::OnSingletonInit_::_1_::dtor$1 @ 0x180247770 (_SystemSettings--SpeechPrivacy--CSpeechSettingsManagerSingleton--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$6 @ 0x18024D83A (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$9 @ 0x18024D85E (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$9.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported_::_1_::dtor$1 @ 0x18024D912 (_SystemSettings--Personalization--CSlideshowFolderHelper--IsFolderSupported_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x18024D924 (_SystemSettings--Personalization--CSlideshowFolderHelper--_CreateAndSaveDefaultSourceDirectoryPI.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x18024D948 (_SystemSettings--Personalization--CSlideshowFolderHelper--_SaveDefaultSourceDirectoryPIDLs_--_1_.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPrePickerLogic_::_1_::dtor$0 @ 0x180251249 (_SystemSettings--DataModel--CLockScreenBackgroundPicker--_SetupPrePickerLogic_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
