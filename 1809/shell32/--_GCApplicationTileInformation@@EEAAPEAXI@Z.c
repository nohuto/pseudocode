/*
 * XREFs of ??_GCApplicationTileInformation@@EEAAPEAXI@Z @ 0x1803E02B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CApplicationTileInformation@@EEAA@XZ @ 0x1803E01D8 (--1CApplicationTileInformation@@EEAA@XZ.c)
 */

CApplicationTileInformation *__fastcall CApplicationTileInformation::`scalar deleting destructor'(
        CApplicationTileInformation *this,
        char a2)
{
  CApplicationTileInformation::~CApplicationTileInformation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
