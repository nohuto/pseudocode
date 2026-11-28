/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x1802E3A28
 * Callers:
 *     ??_ECStartMenuPin@@WDA@EAAPEAXI@Z @ 0x180127400 (--_ECStartMenuPin@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x18004E078 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CStartMenuPin::`vector deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
