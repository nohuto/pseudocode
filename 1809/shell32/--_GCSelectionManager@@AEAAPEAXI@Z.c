/*
 * XREFs of ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x180408BA8
 * Callers:
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x1800982A0 (-Release@CSelectionManager@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 */

CSelectionManager *__fastcall CSelectionManager::`scalar deleting destructor'(CSelectionManager *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CSelectionManager::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CSelectionManager::s_ClearCheckedItemEntry, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, CSelectionManager::s_ClearSelectedItemEntry, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  CZeroInitNew::operator delete(this);
  return this;
}
