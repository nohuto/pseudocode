/*
 * XREFs of ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1802D7EE8
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1802CED00 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802CEF60 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1802CF830 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802CFB00 (-OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802CFB50 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802D04C0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802D08B0 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1802D2B38 (-SetMarqueeMode@OperationTileElement@@QEAAX_N@Z.c)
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
