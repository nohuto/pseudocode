/*
 * XREFs of ??_GCPreviewThumbnailInner@@MAEPAXI@Z @ 0x698C2600
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewThumbnailInner@@MAE@XZ @ 0x698C2627 (--1CPreviewThumbnailInner@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPreviewThumbnailInner *__thiscall CPreviewThumbnailInner::`scalar deleting destructor'(
        CPreviewThumbnailInner *this,
        char a2)
{
  CPreviewThumbnailInner::~CPreviewThumbnailInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
