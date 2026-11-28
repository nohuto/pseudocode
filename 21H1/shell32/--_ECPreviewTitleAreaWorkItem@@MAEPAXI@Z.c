/*
 * XREFs of ??_ECPreviewTitleAreaWorkItem@@MAEPAXI@Z @ 0x69BECFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPreviewTitleAreaWorkItem@@MAE@XZ @ 0x69BECEF9 (--1CPreviewTitleAreaWorkItem@@MAE@XZ.c)
 */

CPreviewTitleAreaWorkItem *__thiscall CPreviewTitleAreaWorkItem::`vector deleting destructor'(
        CPreviewTitleAreaWorkItem *this,
        char a2)
{
  CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
