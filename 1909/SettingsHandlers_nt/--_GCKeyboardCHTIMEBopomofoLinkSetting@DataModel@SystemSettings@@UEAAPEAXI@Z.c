/*
 * XREFs of ??_GCKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004BA74
 * Callers:
 *     ??_ECKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A2B40 (--_ECKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B614 (--1CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
