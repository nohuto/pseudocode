/*
 * XREFs of ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x1800C69D0
 * Callers:
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1800C68F0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HLOCAL *__fastcall CEnumUITasks::`vector deleting destructor'(HLOCAL *this, char a2)
{
  *this = &CEnumUITasks::`vftable';
  LocalFree(this[2]);
  *this = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
