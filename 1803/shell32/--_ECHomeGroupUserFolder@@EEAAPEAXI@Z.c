/*
 * XREFs of ??_ECHomeGroupUserFolder@@EEAAPEAXI@Z @ 0x1804101A0
 * Callers:
 *     ??_ECHomeGroupUserFolder@@GDI@EAAPEAXI@Z @ 0x1800F74B0 (--_ECHomeGroupUserFolder@@GDI@EAAPEAXI@Z.c)
 *     ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x180411960 (-Release@CHomeGroupUserFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x180410048 (--1CHomeGroupUserFolder@@EEAA@XZ.c)
 */

CHomeGroupUserFolder *__fastcall CHomeGroupUserFolder::`vector deleting destructor'(
        CHomeGroupUserFolder *this,
        char a2)
{
  CHomeGroupUserFolder::~CHomeGroupUserFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
