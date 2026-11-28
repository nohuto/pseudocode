/*
 * XREFs of CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke @ 0x18000F370
 * Callers:
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180055E40 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800375D0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke(__int64 hr)
{
  CEdgeUiManager *v1; // rax
  char v2; // dl

  v1 = *(CEdgeUiManager **)(hr + 56);
  v2 = *(_BYTE *)(hr + 64);
  if ( v2 != v1->_fLockscreenActive )
  {
    v1->_fLockscreenActive = v2;
    CEdgeUiManager::_LayoutEdgeUiInputs(v1, EDGE_LAYOUT_ACTIVATIONCHANGE);
  }
  return 0LL;
}
