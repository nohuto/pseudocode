/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x18000E990
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocHandler@@EEAA@XZ @ 0x18000E9C8 (--1CAssocHandler@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
