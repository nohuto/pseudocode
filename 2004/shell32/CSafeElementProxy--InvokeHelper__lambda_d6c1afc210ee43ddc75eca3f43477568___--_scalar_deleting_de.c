/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d6c1afc210ee43ddc75eca3f43477568___::_scalar_deleting_destructor_ @ 0x180466F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18046956C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_d6c1afc210ee43ddc75eca3f43477568___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&off_1805C9010;
  CSafeElementProxy::Release(a1[4]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
