/*
 * XREFs of ??_ECCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180127310 (--1CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *__fastcall SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::~CCHTBopomofoIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
