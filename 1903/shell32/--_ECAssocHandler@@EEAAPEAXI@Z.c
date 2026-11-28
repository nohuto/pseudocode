/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180002110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocHandler@@EEAA@XZ @ 0x18000214C (--1CAssocHandler@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x1A8uLL);
  return this;
}
