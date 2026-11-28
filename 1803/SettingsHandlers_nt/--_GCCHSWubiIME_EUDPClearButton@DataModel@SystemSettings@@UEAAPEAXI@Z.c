/*
 * XREFs of ??_GCCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129760
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@UEAA@XZ @ 0x180126BD4 (--1CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPClearButton::~CCHSWubiIME_EUDPClearButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
