/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802D8BE4
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1802D0CB8 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x1802D1400 (--_EOperationTileHost@@UEAAPEAXI@Z.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802D5040 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1802D5A50 (-OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802DD0D0 (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
