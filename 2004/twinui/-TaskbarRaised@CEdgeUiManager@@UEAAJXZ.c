/*
 * XREFs of ?TaskbarRaised@CEdgeUiManager@@UEAAJXZ @ 0x180014B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180014B20 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiManager::TaskbarRaised(CEdgeUiManager *this)
{
  CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 136), 1);
  return 0LL;
}
