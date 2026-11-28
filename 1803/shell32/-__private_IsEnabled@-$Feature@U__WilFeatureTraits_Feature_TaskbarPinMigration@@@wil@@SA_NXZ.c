/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x1800EAC90
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAD88 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EB3D0 (-EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800EB498 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x1800EB5C8 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z @ 0x1800EB864 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1800EC100 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180288E8C (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1803DFCF0 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E035C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803E2BFC (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E3060 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x1803E39EC (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800EA71C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@C.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EAA78 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@CAX_NW4Re.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsageToService(v2);
  return v1;
}
