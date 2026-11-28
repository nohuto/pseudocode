/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_scalar_deleting_destructor_ @ 0x180455720
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_vftable_;
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
