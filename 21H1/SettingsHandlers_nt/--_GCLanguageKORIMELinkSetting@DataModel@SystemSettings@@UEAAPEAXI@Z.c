/*
 * XREFs of ??_GCLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ED2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ED330 (--1CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageKORIMELinkSetting *__fastcall SystemSettings::DataModel::CLanguageKORIMELinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageKORIMELinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageKORIMELinkSetting::~CLanguageKORIMELinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
