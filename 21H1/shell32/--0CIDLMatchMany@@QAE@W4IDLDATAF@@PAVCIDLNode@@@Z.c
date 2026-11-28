/*
 * XREFs of ??0CIDLMatchMany@@QAE@W4IDLDATAF@@PAVCIDLNode@@@Z @ 0x69945F6B
 * Callers:
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69945007 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z @ 0x69AB0608 (-MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CIDLMatchMany::CIDLMatchMany(_DWORD *this, int a2, int a3)
{
  *this = a2;
  this[1] = a3;
  this[4] = 0;
  this[3] = 0;
  this[2] = a3 + 20;
  return this;
}
