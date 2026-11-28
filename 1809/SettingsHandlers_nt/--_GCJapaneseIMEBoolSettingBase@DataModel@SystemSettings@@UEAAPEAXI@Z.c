/*
 * XREFs of ??_GCJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801369B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180133D80 (--1CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::~CJapaneseIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
