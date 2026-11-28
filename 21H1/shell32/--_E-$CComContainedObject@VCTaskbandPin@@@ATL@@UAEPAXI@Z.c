/*
 * XREFs of ??_E?$CComContainedObject@VCTaskbandPin@@@ATL@@UAEPAXI@Z @ 0x69B9FAF8
 * Callers:
 *     ??_ECTaskbandPin@@WBI@AEPAXI@Z @ 0x699AEFF0 (--_ECTaskbandPin@@WBI@AEPAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UAE@XZ @ 0x6996337C (--1CPinnedList@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPinnedList *__thiscall ATL::CComContainedObject<CTaskbandPin>::`vector deleting destructor'(
        CPinnedList *lpMem,
        char a2)
{
  CPinnedList::~CPinnedList(lpMem);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
