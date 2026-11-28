/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_3b0f13ecee31e72b6aa087d10c9a7449_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803D5030
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803D7368 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_3b0f13ecee31e72b6aa087d10c9a7449_>::`vector deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  *lpMem = (CSafeElementProxy *)&off_180523FC0;
  CSafeElementProxy::Release(lpMem[4]);
  *lpMem = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
