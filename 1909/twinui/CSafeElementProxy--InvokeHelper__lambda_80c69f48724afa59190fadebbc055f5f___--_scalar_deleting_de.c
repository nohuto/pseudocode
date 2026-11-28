/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_scalar_deleting_destructor_ @ 0x18037BA90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802ACF1C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_18047C388;
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
