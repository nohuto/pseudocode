/*
 * XREFs of ??_GCLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EF2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF300 (--1CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::~CLanguageCHTIMECangjieLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
