/*
 * XREFs of ?TaskbarRaised@CEdgeUiManager@@UEAAJXZ @ 0x180016E80
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180016A98 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiManager::TaskbarRaised(CEdgeUiManager *this, _BOOL8 a2)
{
  LOBYTE(a2) = 1;
  CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 136), a2);
  return 0LL;
}
