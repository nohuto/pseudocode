/*
 * XREFs of ??_ECDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FE650
 * Callers:
 *     ??_ECDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@WNA@EAAPEAXI@Z @ 0x1800A1F40 (--_ECDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@WNA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSModeDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180024F98 (--1CSModeDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18010A70C (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *__fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this + 208));
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
