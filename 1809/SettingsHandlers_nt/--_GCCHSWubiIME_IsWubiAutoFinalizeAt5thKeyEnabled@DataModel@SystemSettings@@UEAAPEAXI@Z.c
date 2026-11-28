/*
 * XREFs of ??_GCCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180135D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180132940 (--1CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::~CCHSWubiIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
