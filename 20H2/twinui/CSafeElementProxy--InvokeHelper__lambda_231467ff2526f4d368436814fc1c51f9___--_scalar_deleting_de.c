/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_scalar_deleting_destructor_ @ 0x180355600
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000B9B8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_180448198;
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
