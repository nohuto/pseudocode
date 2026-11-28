/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x1802E92E0
 * Callers:
 *     ??_ECStartMenuPin@@WDA@EAAPEAXI@Z @ 0x18011D0C0 (--_ECStartMenuPin@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x180089C1C (--1CPinnedList@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CStartMenuPin::`vector deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
