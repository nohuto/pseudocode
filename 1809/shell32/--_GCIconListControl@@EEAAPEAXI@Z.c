/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x1800872D0
 * Callers:
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x1801269E0 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x180087404 (--1CIconListControl@@EEAA@XZ.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
