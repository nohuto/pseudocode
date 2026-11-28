/*
 * XREFs of ??_ECStartMenuPin@@UAEPAXI@Z @ 0x69B2E8D4
 * Callers:
 *     ??_E?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@AEPAXI@Z @ 0x699AD360 (--_E-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@AEPAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UAE@XZ @ 0x6996337C (--1CPinnedList@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CStartMenuPin *__thiscall CStartMenuPin::`vector deleting destructor'(CStartMenuPin *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
