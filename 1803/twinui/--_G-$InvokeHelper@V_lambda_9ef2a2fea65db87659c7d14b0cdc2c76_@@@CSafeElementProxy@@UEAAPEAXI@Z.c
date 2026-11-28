/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803EFA70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_180404028;
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
