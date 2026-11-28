/*
 * XREFs of ??_ECHighContrastActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180038940
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800388A8 (--1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastActiveSetting *__fastcall SystemSettings::DataModel::CHighContrastActiveSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CHighContrastActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastActiveSetting::~CHighContrastActiveSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
