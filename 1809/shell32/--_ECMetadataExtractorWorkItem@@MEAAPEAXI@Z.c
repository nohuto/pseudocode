/*
 * XREFs of ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z @ 0x1803E7DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x1803E7CE8 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 */

CMetadataExtractorWorkItem *__fastcall CMetadataExtractorWorkItem::`vector deleting destructor'(
        CMetadataExtractorWorkItem *this,
        char a2)
{
  CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
