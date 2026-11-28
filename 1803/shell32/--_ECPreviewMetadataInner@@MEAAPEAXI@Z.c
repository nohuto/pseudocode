/*
 * XREFs of ??_ECPreviewMetadataInner@@MEAAPEAXI@Z @ 0x1800B29E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18006AB78 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 */

CPreviewMetadataInner *__fastcall CPreviewMetadataInner::`vector deleting destructor'(
        CPreviewMetadataInner *this,
        char a2)
{
  CPreviewMetadataInner::~CPreviewMetadataInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
