/*
 * XREFs of ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x18032D5D0
 * Callers:
 *     ??_ECOtherUsersFolder@@GFI@EAAPEAXI@Z @ 0x180128820 (--_ECOtherUsersFolder@@GFI@EAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolder@@GHA@EAAPEAXI@Z @ 0x180128830 (--_ECOtherUsersFolder@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x1800D06A4 (--1COtherUsersFolder@@EEAA@XZ.c)
 */

COtherUsersFolder *__fastcall COtherUsersFolder::`scalar deleting destructor'(COtherUsersFolder *this, char a2)
{
  COtherUsersFolder::~COtherUsersFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
