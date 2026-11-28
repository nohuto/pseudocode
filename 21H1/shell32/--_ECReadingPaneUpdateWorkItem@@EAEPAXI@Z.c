/*
 * XREFs of ??_ECReadingPaneUpdateWorkItem@@EAEPAXI@Z @ 0x69BEE760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CReadingPaneUpdateWorkItem@@EAE@XZ @ 0x69BEE6B8 (--1CReadingPaneUpdateWorkItem@@EAE@XZ.c)
 */

CReadingPaneUpdateWorkItem *__thiscall CReadingPaneUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneUpdateWorkItem *this,
        char a2)
{
  CReadingPaneUpdateWorkItem::~CReadingPaneUpdateWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
