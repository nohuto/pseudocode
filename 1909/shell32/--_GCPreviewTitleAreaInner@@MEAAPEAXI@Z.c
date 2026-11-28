/*
 * XREFs of ??_GCPreviewTitleAreaInner@@MEAAPEAXI@Z @ 0x1803EACC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x1803EAA60 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 */

CPreviewTitleAreaInner *__fastcall CPreviewTitleAreaInner::`scalar deleting destructor'(
        CPreviewTitleAreaInner *this,
        char a2)
{
  CPreviewTitleAreaInner::~CPreviewTitleAreaInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
