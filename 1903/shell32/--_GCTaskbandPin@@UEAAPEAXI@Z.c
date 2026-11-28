/*
 * XREFs of ??_GCTaskbandPin@@UEAAPEAXI@Z @ 0x180378BFC
 * Callers:
 *     ??_ECTaskbandPin@@WDA@EAAPEAXI@Z @ 0x18011FAF0 (--_ECTaskbandPin@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x18004005C (--1CPinnedList@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CTaskbandPin::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
