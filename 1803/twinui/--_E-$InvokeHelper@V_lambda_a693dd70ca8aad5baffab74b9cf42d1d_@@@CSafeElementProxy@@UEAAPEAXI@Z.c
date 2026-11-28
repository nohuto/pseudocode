/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_a693dd70ca8aad5baffab74b9cf42d1d_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803287D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_a693dd70ca8aad5baffab74b9cf42d1d_>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_180403120;
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
