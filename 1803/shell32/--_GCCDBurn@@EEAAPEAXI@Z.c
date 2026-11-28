/*
 * XREFs of ??_GCCDBurn@@EEAAPEAXI@Z @ 0x1801632E0
 * Callers:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180166900 (-Release@CCDBurn@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCDBurn@@EEAA@XZ @ 0x1801630F8 (--1CCDBurn@@EEAA@XZ.c)
 */

CCDBurn *__fastcall CCDBurn::`scalar deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
