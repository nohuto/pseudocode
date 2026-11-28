/*
 * XREFs of ?s_ClearCheckedItemEntry@CSelectionManager@@CAHPEAUtagCHECKED_ITEM_ENTRY@@PEAX@Z @ 0x18040FD50
 * Callers:
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x18040B608 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSelectionManager::s_ClearCheckedItemEntry(__int64 *p, void *pData)
{
  __int64 v3; // rcx

  if ( p )
  {
    v3 = *p;
    if ( v3 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v3 + 16LL))(v3, pData);
    *p = 0LL;
    p[1] = 0LL;
  }
  return 1LL;
}
