/*
 * XREFs of ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002A178
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180032950 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180032EF8 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18004933C (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x180091F68 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800D3EA0 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017C8D0 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802085D0 (-GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1802F0E20 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x1802F2330 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803EF1E4 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180094350 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 */

int __fastcall ILIsEqualIncludingHiddenEx(const ITEMIDLIST *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  int result; // eax

  result = ILIsEqual(a1, a2);
  if ( result )
    return ILIsHiddenEqual(a1, a2, a3);
  return result;
}
