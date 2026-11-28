/*
 * XREFs of ??_GCPreviewThumbnail@@UEAAPEAXI@Z @ 0x1803E55C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800DCFD4 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CPreviewThumbnail *__fastcall CPreviewThumbnail::`scalar deleting destructor'(CPreviewThumbnail *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
