/*
 * XREFs of ??_ECPreviewThumbnailDevirtualizeSelectionWorkItem@@EAEPAXI@Z @ 0x69BE9490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EAE@XZ @ 0x69BE940F (--1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EAE@XZ.c)
 */

CPreviewThumbnailDevirtualizeSelectionWorkItem *__thiscall CPreviewThumbnailDevirtualizeSelectionWorkItem::`vector deleting destructor'(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        char a2)
{
  CPreviewThumbnailDevirtualizeSelectionWorkItem::~CPreviewThumbnailDevirtualizeSelectionWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
