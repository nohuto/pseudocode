/*
 * XREFs of ?Deregister@CAnyAlias@@UEAAHXZ @ 0x18008DFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CE00 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18008E040 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x18008E210 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 */

__int64 __fastcall CAnyAlias::Deregister(CChangeNotify **this)
{
  unsigned int v2; // edi
  struct _ITEMIDLIST_ABSOLUTE **v3; // r8

  v2 = 0;
  if ( (int)CChangeNotify::RemoveClient(this[6], this[1], 0, (struct CCollapsingClient *)this) >= 0
    && CChangeNotify::RemoveAlias(this[6], this[11], (struct CAnyAlias *)this) >= 0 )
  {
    v2 = 1;
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(this[6], this[11], v3);
  }
  return v2;
}
