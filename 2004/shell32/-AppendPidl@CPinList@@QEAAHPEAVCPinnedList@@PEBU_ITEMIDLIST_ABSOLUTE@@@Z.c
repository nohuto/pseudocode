/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804713E0
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180474628 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180476100 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800035B4 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004124 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009A3A0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     SHRemoveLocalizedName @ 0x18022D840 (SHRemoveLocalizedName.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180478C08 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

__int64 __fastcall CPinList::AppendPidl(CPinList *this, struct CPinnedList *a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  unsigned __int16 **PidlOrAppID; // rax
  const struct _ITEMIDLIST_ABSOLUTE **v7; // rbx
  CPinList *v8; // rcx
  int inserted; // ebx
  int i; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST pitem; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u);
  PidlOrAppID = (unsigned __int16 **)CPinList::FindPidlOrAppID(this, a3, 1, &i);
  v7 = (const struct _ITEMIDLIST_ABSOLUTE **)PidlOrAppID;
  if ( PidlOrAppID )
  {
    if ( ILFindHiddenIDOn(*PidlOrAppID, -1091633108) )
    {
      memset_0(pszPath, 0, 0x208uLL);
      CPinList::_GetBackupShortcutToDelete(v8, a2, *v7, pszPath);
      g_pfn_DSA_DeleteItem(*(HDSA *)this, i);
      if ( pszPath[0] )
      {
        SHRemoveLocalizedName(pszPath);
        DeleteFileW(pszPath);
      }
    }
  }
  inserted = -1;
  pitem = ILClone((LPCITEMIDLIST)a3);
  v14 = 0LL;
  v13 = 0LL;
  if ( pitem )
  {
    inserted = DSA_InsertItem(*(HDSA *)this, 0x7FFFFFFF, &pitem);
    if ( inserted < 0 )
      CoTaskMemFree(pitem);
  }
  return (unsigned int)inserted;
}
