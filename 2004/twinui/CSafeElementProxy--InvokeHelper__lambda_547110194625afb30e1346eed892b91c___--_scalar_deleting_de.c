/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_scalar_deleting_destructor_ @ 0x180422B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000AB68 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_18044A360;
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
