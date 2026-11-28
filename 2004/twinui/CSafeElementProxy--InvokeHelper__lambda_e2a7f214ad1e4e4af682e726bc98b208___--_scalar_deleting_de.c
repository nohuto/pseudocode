/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_e2a7f214ad1e4e4af682e726bc98b208___::_scalar_deleting_destructor_ @ 0x1803782C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000AB68 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_e2a7f214ad1e4e4af682e726bc98b208___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_1804496C8;
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
