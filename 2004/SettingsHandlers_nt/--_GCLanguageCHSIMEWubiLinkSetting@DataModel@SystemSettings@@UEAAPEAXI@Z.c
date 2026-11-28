/*
 * XREFs of ??_GCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F04C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F0500 (--1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::~CLanguageCHSIMEWubiLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
