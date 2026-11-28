/*
 * XREFs of ??_ECCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136700
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180133B70 (--1CCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::~CCHTQuickIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
