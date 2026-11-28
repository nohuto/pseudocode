/*
 * XREFs of ??_GCCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801299A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180126780 (--1CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::~CCHSWubiIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
