/*
 * XREFs of ??_ECFilePropSheetPage@@MAEPAXI@Z @ 0x69B471D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFilePropSheetPage@@MAE@XZ @ 0x69B6AEFC (--1CFilePropSheetPage@@MAE@XZ.c)
 */

CFilePropSheetPage *__thiscall CFilePropSheetPage::`vector deleting destructor'(CFilePropSheetPage *this, char a2)
{
  CFilePropSheetPage::~CFilePropSheetPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
