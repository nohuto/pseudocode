/*
 * XREFs of ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x180333450
 * Callers:
 *     ??_ECOtherUsersFolder@@GFI@EAAPEAXI@Z @ 0x18011F0F0 (--_ECOtherUsersFolder@@GFI@EAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolder@@GHA@EAAPEAXI@Z @ 0x18011F100 (--_ECOtherUsersFolder@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x1800CB4EC (--1COtherUsersFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

COtherUsersFolder *__fastcall COtherUsersFolder::`scalar deleting destructor'(COtherUsersFolder *this, char a2)
{
  COtherUsersFolder::~COtherUsersFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
