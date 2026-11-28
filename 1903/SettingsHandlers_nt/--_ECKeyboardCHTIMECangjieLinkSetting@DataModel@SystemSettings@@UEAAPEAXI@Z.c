/*
 * XREFs of ??_ECKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004B5E0
 * Callers:
 *     ??_ECKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A2580 (--_ECKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B1B8 (--1CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardCHTIMECangjieLinkSetting *__fastcall SystemSettings::DataModel::CKeyboardCHTIMECangjieLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CKeyboardCHTIMECangjieLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardCHTIMECangjieLinkSetting::~CKeyboardCHTIMECangjieLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
