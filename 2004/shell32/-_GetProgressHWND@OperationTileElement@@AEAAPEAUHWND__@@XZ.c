/*
 * XREFs of ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x18030EC98
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x180305700 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x180305980 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180306270 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180306570 (-OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803065C0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180306F70 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180307380 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1803096E8 (-SetMarqueeMode@OperationTileElement@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OperationTileElement::_GetProgressHWND(OperationTileElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"eltProgressBar");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  return (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
}
