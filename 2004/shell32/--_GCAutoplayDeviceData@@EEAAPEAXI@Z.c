/*
 * XREFs of ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x18029C470
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18029F6B0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x18043B290 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 */

CAutoplayDeviceData *__fastcall CAutoplayDeviceData::`scalar deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x230);
  return this;
}
