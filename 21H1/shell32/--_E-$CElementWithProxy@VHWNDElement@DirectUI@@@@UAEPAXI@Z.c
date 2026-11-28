/*
 * XREFs of ??_E?$CElementWithProxy@VHWNDElement@DirectUI@@@@UAEPAXI@Z @ 0x69C30270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UAE@XZ @ 0x69C2FF50 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UAE@XZ.c)
 */

CSafeElementProxy **__thiscall CElementWithProxy<DirectUI::HWNDElement>::`vector deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(lpMem);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
