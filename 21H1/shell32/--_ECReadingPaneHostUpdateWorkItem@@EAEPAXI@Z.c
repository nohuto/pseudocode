/*
 * XREFs of ??_ECReadingPaneHostUpdateWorkItem@@EAEPAXI@Z @ 0x69BEE730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CReadingPaneHostUpdateWorkItem@@EAE@XZ @ 0x69BEE643 (--1CReadingPaneHostUpdateWorkItem@@EAE@XZ.c)
 */

CReadingPaneHostUpdateWorkItem *__thiscall CReadingPaneHostUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneHostUpdateWorkItem *this,
        char a2)
{
  CReadingPaneHostUpdateWorkItem::~CReadingPaneHostUpdateWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
