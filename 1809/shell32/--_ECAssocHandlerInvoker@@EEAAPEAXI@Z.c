/*
 * XREFs of ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z @ 0x180254450
 * Callers:
 *     ?Release@CAssocHandlerInvoker@@UEAAKXZ @ 0x180255DE0 (-Release@CAssocHandlerInvoker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAssocHandlerInvoker@@EEAA@XZ @ 0x180254390 (--1CAssocHandlerInvoker@@EEAA@XZ.c)
 */

CAssocHandlerInvoker *__fastcall CAssocHandlerInvoker::`vector deleting destructor'(
        CAssocHandlerInvoker *this,
        char a2)
{
  CAssocHandlerInvoker::~CAssocHandlerInvoker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
