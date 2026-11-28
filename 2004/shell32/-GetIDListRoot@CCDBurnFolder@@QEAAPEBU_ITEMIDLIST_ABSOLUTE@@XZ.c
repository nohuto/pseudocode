/*
 * XREFs of ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x18035A520
 * Callers:
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x18035A520 (-GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18035AA0C (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?_OnCDBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18035B320 (-_OnCDBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18035B360 (-_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnCDErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18035B3A0 (-_OnCDErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_ABSOLUTE *__fastcall CCDBurnFolder::GetIDListRoot(CCDBurnFolder *this)
{
  while ( *((_QWORD *)this + 24) )
    this = (CCDBurnFolder *)*((_QWORD *)this + 24);
  return (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 25);
}
