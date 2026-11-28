/*
 * XREFs of ??_ECLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005F630
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005F4F4 (--1CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::~CLanguageCHTIMEBopomofoLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
