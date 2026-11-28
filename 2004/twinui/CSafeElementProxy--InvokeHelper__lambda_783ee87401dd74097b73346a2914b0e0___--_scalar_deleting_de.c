/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_scalar_deleting_destructor_ @ 0x18000A9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000AB68 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_18042EB28;
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
