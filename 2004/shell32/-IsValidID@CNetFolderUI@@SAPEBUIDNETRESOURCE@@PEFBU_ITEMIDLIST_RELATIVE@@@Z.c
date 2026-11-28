/*
 * XREFs of ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180458624
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180457F40 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x1804589A4 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

const struct IDNETRESOURCE *__fastcall CNetFolderUI::IsValidID(const struct _ITEMIDLIST_RELATIVE *a1)
{
  if ( a1 && *(_WORD *)a1 >= 3u && (*((_BYTE *)a1 + 2) & 0x70) == 0x40 )
    return a1;
  else
    return 0LL;
}
