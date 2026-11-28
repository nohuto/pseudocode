/*
 * XREFs of ??_GCImageData@@EEAAPEAXI@Z @ 0x18001A130
 * Callers:
 *     ?Release@CImageData@@UEAAKXZ @ 0x18001A160 (-Release@CImageData@@UEAAKXZ.c)
 *     ??_ECImageData@@GCA@EAAPEAXI@Z @ 0x1800F03D0 (--_ECImageData@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImageData@@EEAA@XZ @ 0x180019F20 (--1CImageData@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CImageData *__fastcall CImageData::`scalar deleting destructor'(CImageData *this, char a2)
{
  CImageData::~CImageData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
