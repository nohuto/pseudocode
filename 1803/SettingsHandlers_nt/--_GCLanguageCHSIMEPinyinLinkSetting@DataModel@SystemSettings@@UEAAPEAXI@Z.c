/*
 * XREFs of ??_GCLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F980
 * Callers:
 *     ??_ECLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007EF60 (--_ECLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18010EF2C (--1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::~CLanguageCHSIMEPinyinLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
