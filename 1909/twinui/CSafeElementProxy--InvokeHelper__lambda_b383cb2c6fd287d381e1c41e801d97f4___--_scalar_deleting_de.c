/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::_scalar_deleting_destructor_ @ 0x1803AB8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802ACF1C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_18047DC68;
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
