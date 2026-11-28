/*
 * XREFs of ??_GCKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A4F4
 * Callers:
 *     ??_ECKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180083280 (--_ECKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A094 (--1CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting *__fastcall SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting::~CKeyboardCHTIMEBopomofoLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
