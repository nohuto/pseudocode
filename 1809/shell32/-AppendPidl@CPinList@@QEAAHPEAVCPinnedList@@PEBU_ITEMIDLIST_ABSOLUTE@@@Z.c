/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011F6EC
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000BAF4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180120368 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x18044E620 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180042B68 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ILFree @ 0x180043BB0 (ILFree.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18011DC80 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18011FDFC (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     SHRemoveLocalizedName @ 0x180206460 (SHRemoveLocalizedName.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18045060C (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

__int64 __fastcall CPinList::AppendPidl(CPinList *this, struct CPinnedList *a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  const ITEMIDLIST **PidlOrAppID; // rax
  const ITEMIDLIST *v7; // rbx
  CPinList *v8; // rcx
  int inserted; // ebx
  int i; // [rsp+20h] [rbp-E0h] BYREF
  void *pitem[5]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled((__int64)this) )
  {
    PidlOrAppID = (const ITEMIDLIST **)CPinList::FindPidlOrAppID(this, a3, 1, &i);
    if ( PidlOrAppID )
    {
      v7 = *PidlOrAppID;
      if ( ILFindHiddenIDOn(*PidlOrAppID, -1091633108) )
      {
        memset_0(pszPath, 0, 0x208uLL);
        CPinList::_GetBackupShortcutToDelete(v8, a2, (const struct _ITEMIDLIST_ABSOLUTE *)v7, pszPath);
        g_pfn_DSA_DeleteItem(*(HDSA *)this, i);
        if ( pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
      }
    }
  }
  inserted = -1;
  pitem[0] = ILClone((LPCITEMIDLIST)a3);
  memset(&pitem[1], 0, 24);
  if ( pitem[0] )
  {
    inserted = DSA_InsertItem(*(HDSA *)this, 0x7FFFFFFF, pitem);
    if ( inserted < 0 )
      ILFree(pitem[0]);
  }
  return (unsigned int)inserted;
}
