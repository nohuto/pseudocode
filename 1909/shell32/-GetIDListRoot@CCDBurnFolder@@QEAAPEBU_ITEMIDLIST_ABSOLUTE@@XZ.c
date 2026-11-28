/*
 * XREFs of ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x180326F24
 * Callers:
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x180326F24 (-GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18032741C (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?_OnCDBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180327D80 (-_OnCDBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180327DC0 (-_OnCDClearStaging@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnCDErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180327E00 (-_OnCDErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_ABSOLUTE *__fastcall CCDBurnFolder::GetIDListRoot(CCDBurnFolder *this)
{
  while ( *((_QWORD *)this + 24) )
    this = (CCDBurnFolder *)*((_QWORD *)this + 24);
  return (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 25);
}
