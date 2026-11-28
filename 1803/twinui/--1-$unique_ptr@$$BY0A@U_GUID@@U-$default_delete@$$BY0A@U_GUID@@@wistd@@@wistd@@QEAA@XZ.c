/*
 * XREFs of ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x180096FFC
 * Callers:
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$0 @ 0x180076188 (_CQueryKnownGameList--GetProcessNameByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$0 @ 0x1800761A0 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$4 @ 0x1800761D0 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$4.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$5 @ 0x1800761DC (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$5.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$6 @ 0x1800761E8 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$6.c)
 *     _CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor$0 @ 0x18007620C (_CQueryKnownGameList--GetGameEntryFromPID_--_1_--dtor$0.c)
 *     _IsGameManager::GetGlobalStringFromGameConfigStore_::_1_::dtor$0 @ 0x1801155CE (_IsGameManager--GetGlobalStringFromGameConfigStore_--_1_--dtor$0.c)
 *     _IsGameManager::GetStringFromGameConfigStore_::_1_::dtor$0 @ 0x180115B05 (_IsGameManager--GetStringFromGameConfigStore_--_1_--dtor$0.c)
 *     _IsGameManager::ScanKGLForFSECompat_::_1_::dtor$2 @ 0x1801177BD (_IsGameManager--ScanKGLForFSECompat_--_1_--dtor$2.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0_0 @ 0x180118C55 (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$0_0.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$2_0 @ 0x180118C6D (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$2_0.c)
 *     _CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor$0 @ 0x18011A884 (_CQueryKnownGameList--GetGameEntryFromGameConfig_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$0 @ 0x18011AA3B (_CQueryKnownGameList--GetProcessArgsByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$0 @ 0x18011AE22 (_CQueryKnownGameList--GetProcessParentDirectoryByPID_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$0 @ 0x18011B02A (_CQueryKnownGameList--GetProcessWorkingDirectoryByPID_--_1_--dtor$0.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x1801E86BE (_IsUiLanguageRtl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(
        void **a1)
{
  operator delete[](*a1);
}
