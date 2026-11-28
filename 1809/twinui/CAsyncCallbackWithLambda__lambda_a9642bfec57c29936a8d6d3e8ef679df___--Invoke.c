/*
 * XREFs of CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df___::Invoke @ 0x18000F8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800333F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_a9642bfec57c29936a8d6d3e8ef679df___::Invoke(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_BYTE *)(a1 + 56);
  if ( v2 != *(_BYTE *)(v1 + 241) )
  {
    *(_BYTE *)(v1 + 241) = v2;
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, 1LL);
  }
  return 0LL;
}
