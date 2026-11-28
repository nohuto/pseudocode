/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x1800A5350
 * Callers:
 *     ?Release@CIconListControl@@UEAAKXZ @ 0x1800A5B90 (-Release@CIconListControl@@UEAAKXZ.c)
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x1800F0620 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800A5C30 (--1CIconListControl@@EEAA@XZ.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
