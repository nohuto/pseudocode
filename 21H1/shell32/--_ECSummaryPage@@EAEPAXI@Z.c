/*
 * XREFs of ??_ECSummaryPage@@EAEPAXI@Z @ 0x69B3F702
 * Callers:
 *     ??_ECSummaryPage@@GM@AEPAXI@Z @ 0x699ADAB0 (--_ECSummaryPage@@GM@AEPAXI@Z.c)
 *     ?Release@CSummaryPage@@UAGKXZ @ 0x69B402A0 (-Release@CSummaryPage@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSummaryPage@@EAE@XZ @ 0x69B3F5A0 (--1CSummaryPage@@EAE@XZ.c)
 */

CSummaryPage *__thiscall CSummaryPage::`vector deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
