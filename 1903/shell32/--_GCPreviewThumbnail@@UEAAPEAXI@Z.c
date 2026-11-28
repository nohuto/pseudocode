/*
 * XREFs of ??_GCPreviewThumbnail@@UEAAPEAXI@Z @ 0x1803E5C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800E4E44 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CPreviewThumbnail *__fastcall CPreviewThumbnail::`scalar deleting destructor'(CPreviewThumbnail *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
