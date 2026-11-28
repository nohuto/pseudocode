/*
 * XREFs of ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QAE@XZ @ 0x6996F1B4
 * Callers:
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 *     ?GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z @ 0x69966DC0 (-GetItems@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z @ 0x69A4D495 (-_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B186D0 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18B00 (-EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z @ 0x69CE8B53 (-CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>(
        _DWORD *this)
{
  int result; // eax

  if ( *this )
    return CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(this);
  return result;
}
