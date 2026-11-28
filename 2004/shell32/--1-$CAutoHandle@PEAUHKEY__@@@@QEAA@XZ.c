/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180209E48
 * Callers:
 *     _CFolderTypeDescription::_EnsureCanonicalName_::_1_::dtor$0 @ 0x18013A928 (_CFolderTypeDescription--_EnsureCanonicalName_--_1_--dtor$0.c)
 *     _CFolderMenu::_ComposeMenuFromEnumCommand_::_1_::dtor$2 @ 0x1803C6A9F (_CFolderMenu--_ComposeMenuFromEnumCommand_--_1_--dtor$2.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$0 @ 0x1803FB8F2 (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$0.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$2 @ 0x1803FB90A (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$1 @ 0x1803FC865 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$2 @ 0x1803FC871 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$1 @ 0x1803FD282 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$2 @ 0x1803FD28E (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$1 @ 0x1803FD57F (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$1.c)
 *     _CTypeAheadSearchHistoryProvider::Clear_::_1_::dtor$0 @ 0x18050119F (_CTypeAheadSearchHistoryProvider--Clear_--_1_--dtor$0.c)
 *     _CreateMruList_::_1_::dtor$1 @ 0x1805013E3 (_CreateMruList_--_1_--dtor$1.c)
 *     _CTypeAheadFramework::ClearHistory_::_1_::dtor$0 @ 0x180502051 (_CTypeAheadFramework--ClearHistory_--_1_--dtor$0.c)
 *     _CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor$5 @ 0x1805051F5 (_CTypeAheadSearchHistorySettings--ClearSearchHistory_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
