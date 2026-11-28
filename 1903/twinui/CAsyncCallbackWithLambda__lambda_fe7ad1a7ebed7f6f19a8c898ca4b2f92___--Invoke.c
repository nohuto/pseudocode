/*
 * XREFs of CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke @ 0x18000D510
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800758F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke(__int64 hr)
{
  CEdgeUiManager *v1; // rax
  char v2; // dl

  v1 = *(CEdgeUiManager **)(hr + 48);
  v2 = *(_BYTE *)(hr + 56);
  if ( v2 != v1->_fLockscreenActive )
  {
    v1->_fLockscreenActive = v2;
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, EDGE_LAYOUT_ACTIVATIONCHANGE);
  }
  return 0LL;
}
