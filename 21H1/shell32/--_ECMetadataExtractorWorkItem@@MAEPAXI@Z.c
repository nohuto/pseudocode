/*
 * XREFs of ??_ECMetadataExtractorWorkItem@@MAEPAXI@Z @ 0x69BEA5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMetadataExtractorWorkItem@@MAE@XZ @ 0x69BEA4F2 (--1CMetadataExtractorWorkItem@@MAE@XZ.c)
 */

CMetadataExtractorWorkItem *__thiscall CMetadataExtractorWorkItem::`vector deleting destructor'(
        CMetadataExtractorWorkItem *this,
        char a2)
{
  CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
