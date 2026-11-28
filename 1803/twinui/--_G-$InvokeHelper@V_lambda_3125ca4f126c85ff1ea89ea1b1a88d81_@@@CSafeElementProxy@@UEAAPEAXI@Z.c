/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_3125ca4f126c85ff1ea89ea1b1a88d81_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180328780
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_3125ca4f126c85ff1ea89ea1b1a88d81_>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_180403130;
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
