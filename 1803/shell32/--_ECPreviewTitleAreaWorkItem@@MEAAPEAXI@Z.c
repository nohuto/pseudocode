/*
 * XREFs of ??_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z @ 0x18037FFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x18037FF20 (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 */

CPreviewTitleAreaWorkItem *__fastcall CPreviewTitleAreaWorkItem::`vector deleting destructor'(
        CPreviewTitleAreaWorkItem *this,
        char a2)
{
  CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
