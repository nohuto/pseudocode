/*
 * XREFs of ??_ECCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D710
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CB68 (--1CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IMETypeSwitchGroupHeader *__fastcall SystemSettings::DataModel::CCHSWubiIME_IMETypeSwitchGroupHeader::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IMETypeSwitchGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IMETypeSwitchGroupHeader::~CCHSWubiIME_IMETypeSwitchGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
