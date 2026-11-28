/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803C91D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_783ee87401dd74097b73346a2914b0e0_>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)off_180403EA0;
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
