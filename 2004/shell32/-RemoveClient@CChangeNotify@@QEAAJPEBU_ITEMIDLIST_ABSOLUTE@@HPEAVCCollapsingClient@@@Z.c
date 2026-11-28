/*
 * XREFs of ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x180016C34
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180016A30 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18006071C (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180065328 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800656BC (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CChangeNotify::RemoveClient(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct CCollapsingClient *a4)
{
  int v5; // ebx
  CIDLTree *v6; // rcx

  v5 = 0;
  v6 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    v5 = CIDLTree::RemoveData(v6, a2, (__int64)a4);
    if ( a3 )
      CChangeNotify::ReleaseInterruptSource(this, a2);
    if ( v5 >= 0 )
      CChangeNotify::RemoveAliasedRealLocationsListIfUnused(this, a2);
  }
  return (unsigned int)v5;
}
