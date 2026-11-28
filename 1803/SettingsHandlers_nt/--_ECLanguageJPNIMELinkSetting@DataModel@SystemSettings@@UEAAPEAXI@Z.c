/*
 * XREFs of ??_ECLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040AD0
 * Callers:
 *     ??_ECLanguageJPNIMELinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007EFE0 (--_ECLanguageJPNIMELinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004053C (--1CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageJPNIMELinkSetting *__fastcall SystemSettings::DataModel::CLanguageJPNIMELinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageJPNIMELinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageJPNIMELinkSetting::~CLanguageJPNIMELinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
