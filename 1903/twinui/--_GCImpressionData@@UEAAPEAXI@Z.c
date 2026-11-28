/*
 * XREFs of ??_GCImpressionData@@UEAAPEAXI@Z @ 0x1801CA3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImpressionData@@UEAA@XZ @ 0x1801CA2AC (--1CImpressionData@@UEAA@XZ.c)
 */

CImpressionData *__fastcall CImpressionData::`scalar deleting destructor'(CImpressionData *this, char a2)
{
  CImpressionData::~CImpressionData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
