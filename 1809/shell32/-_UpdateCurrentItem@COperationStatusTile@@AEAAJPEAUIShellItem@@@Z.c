/*
 * XREFs of ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1802DFEC8
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1802E08B4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x180440320 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateCurrentItem(DirectUI::Element **this, struct IShellItem *a2)
{
  unsigned __int16 v4; // ax
  ShellItemLink *Descendent; // rax

  v4 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(this[19], v4);
  ShellItemLink::SetTarget(Descendent, a2);
  return 0LL;
}
