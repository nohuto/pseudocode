/*
 * XREFs of ??_GCPreviewThumbnailInner@@MEAAPEAXI@Z @ 0x1803E5680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x1803E54A8 (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 */

CPreviewThumbnailInner *__fastcall CPreviewThumbnailInner::`scalar deleting destructor'(
        CPreviewThumbnailInner *this,
        char a2)
{
  CPreviewThumbnailInner::~CPreviewThumbnailInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
