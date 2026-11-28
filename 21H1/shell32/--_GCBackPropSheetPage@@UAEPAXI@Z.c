/*
 * XREFs of ??_GCBackPropSheetPage@@UAEPAXI@Z @ 0x69C92D80
 * Callers:
 *     ??_ECBackPropSheetPage@@W7AEPAXI@Z @ 0x699B3BC0 (--_ECBackPropSheetPage@@W7AEPAXI@Z.c)
 *     ?Release@CBackPropSheetPage@@UAGKXZ @ 0x69C93600 (-Release@CBackPropSheetPage@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBackPropSheetPage@@UAE@XZ @ 0x69C92CAF (--1CBackPropSheetPage@@UAE@XZ.c)
 */

CBackPropSheetPage *__thiscall CBackPropSheetPage::`scalar deleting destructor'(CBackPropSheetPage *this, char a2)
{
  CBackPropSheetPage::~CBackPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
