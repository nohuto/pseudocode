/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___::_scalar_deleting_destructor_ @ 0x1804431F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18044572C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___::_scalar_deleting_destructor_(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&off_18059F3D0;
  CSafeElementProxy::Release(a1[4]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
