/*
 * XREFs of ??_ECLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005F58C (--1CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMEQuickLinkSetting::~CLanguageCHTIMEQuickLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
