/*
 * XREFs of ??_GCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18011D440
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18011CED0 (--1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
