/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1800CA2D8
 * Callers:
 *     _SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization_::_1_::dtor$1 @ 0x18024B7D9 (_SystemSettings--SpeechPrivacy--CSpeechSettingsManagerSingleton--SetSpeechPersonali_ea_18024B7D9.c)
 *     _SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::OnSingletonInit_::_1_::dtor$1 @ 0x18024B821 (_SystemSettings--SpeechPrivacy--CSpeechSettingsManagerSingleton--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$6 @ 0x1802518FD (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$9 @ 0x180251921 (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$9.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported_::_1_::dtor$1 @ 0x1802519D5 (_SystemSettings--Personalization--CSlideshowFolderHelper--IsFolderSupported_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x1802519E7 (_SystemSettings--Personalization--CSlideshowFolderHelper--_CreateAndSaveDefaultSourceDirectoryPI.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x180251A0B (_SystemSettings--Personalization--CSlideshowFolderHelper--_SaveDefaultSourceDirectoryPIDLs_--_1_.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPrePickerLogic_::_1_::dtor$0 @ 0x18025530C (_SystemSettings--DataModel--CLockScreenBackgroundPicker--_SetupPrePickerLogic_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
