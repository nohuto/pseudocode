/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_bd1635d47f58f0cbc9613e42f7b936f4_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803D50E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803D7368 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_bd1635d47f58f0cbc9613e42f7b936f4_>::`scalar deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  *lpMem = (CSafeElementProxy *)&off_180523FD0;
  CSafeElementProxy::Release(lpMem[3]);
  *lpMem = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
