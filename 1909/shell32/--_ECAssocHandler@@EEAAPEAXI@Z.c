/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x1800201A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocHandler@@EEAA@XZ @ 0x1800201DC (--1CAssocHandler@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x1A8uLL);
  return this;
}
