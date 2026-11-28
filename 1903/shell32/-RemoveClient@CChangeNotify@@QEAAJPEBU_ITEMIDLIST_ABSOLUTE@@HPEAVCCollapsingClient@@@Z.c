/*
 * XREFs of ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x18008E210
 * Callers:
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x18008DFE0 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18004DA5C (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180050714 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CE00 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CChangeNotify::RemoveClient(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct CCollapsingClient *a4)
{
  int v5; // ebx
  CIDLTree *v6; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v9; // r8

  v5 = 0;
  v6 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    v5 = CIDLTree::RemoveData(v6, a2, (__int64)a4);
    if ( a3 )
      CChangeNotify::ReleaseInterruptSource(this, a2);
    if ( v5 >= 0 )
      CChangeNotify::RemoveAliasedRealLocationsListIfUnused(this, a2, v9);
  }
  return (unsigned int)v5;
}
