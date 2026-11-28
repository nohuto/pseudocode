/*
 * XREFs of ??_ECLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005FBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005FAA8 (--1CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
