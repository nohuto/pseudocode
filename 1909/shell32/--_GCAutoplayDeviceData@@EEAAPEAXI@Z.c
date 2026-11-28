/*
 * XREFs of ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x18026DEA0
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x180271040 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x1804185E0 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 */

CAutoplayDeviceData *__fastcall CAutoplayDeviceData::`scalar deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
