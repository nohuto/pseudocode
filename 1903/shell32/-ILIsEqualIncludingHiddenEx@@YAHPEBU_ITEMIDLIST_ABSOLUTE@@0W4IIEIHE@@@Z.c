/*
 * XREFs of ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18008CADC
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18002D834 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180051A88 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800549F0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18008C7E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800FF700 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C4750 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180257570 (-GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180358120 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x1803597C4 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045F010 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18008CB24 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 */

int __fastcall ILIsEqualIncludingHiddenEx(const ITEMIDLIST *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  int result; // eax

  result = ILIsEqual(a1, a2);
  if ( result )
    return ILIsHiddenEqual(a1, a2, a3);
  return result;
}
