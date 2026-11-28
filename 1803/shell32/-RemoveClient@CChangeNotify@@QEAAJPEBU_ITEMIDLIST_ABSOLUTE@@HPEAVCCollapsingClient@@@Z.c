/*
 * XREFs of ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800324A0
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x18002DBF0 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 * Callees:
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800326FC (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800948C8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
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
      CChangeNotify::ReleaseInterruptSource((struct CIDLNode **)this, a2);
    if ( v5 >= 0 )
      CChangeNotify::RemoveAliasedRealLocationsListIfUnused(this, a2);
  }
  return (unsigned int)v5;
}
