/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_de8913ed295e7fb91b50c7e6e5c56ce8_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804425A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180444AAC (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_de8913ed295e7fb91b50c7e6e5c56ce8_>::`vector deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  *lpMem = (CSafeElementProxy *)&off_18059C9D8;
  CSafeElementProxy::Release(lpMem[4]);
  *lpMem = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
