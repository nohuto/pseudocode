/*
 * XREFs of ??_ECTextPropertyControl@@EEAAPEAXI@Z @ 0x1802B85A0
 * Callers:
 *     ??_ECTextPropertyControl@@GBA@EAAPEAXI@Z @ 0x1801269F0 (--_ECTextPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x1802B82A4 (--1CTextPropertyControl@@EEAA@XZ.c)
 */

CTextPropertyControl *__fastcall CTextPropertyControl::`vector deleting destructor'(
        CTextPropertyControl *this,
        char a2)
{
  CTextPropertyControl::~CTextPropertyControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
