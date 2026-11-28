/*
 * XREFs of ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x18054FF90
 * Callers:
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18054B500 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18054E6A0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053DFE0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053FF1C (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetFlags(CMenuSFToolbar *this, unsigned int a2)
{
  unsigned int v2; // ebx
  struct IBDATA *v3; // rax

  v2 = 0;
  v3 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  if ( v3 )
  {
    v2 = *((_DWORD *)v3 + 3);
    IBDATA::Release(v3);
  }
  return v2;
}
