/*
 * XREFs of ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x1802679B0
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18026AAE0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x18041A8A0 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 */

CAutoplayDeviceData *__fastcall CAutoplayDeviceData::`scalar deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
