/*
 * XREFs of ??_GCKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A56C
 * Callers:
 *     ??_ECKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800832A0 (--_ECKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A18C (--1CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardCHTIMEQuickLinkSetting *__fastcall SystemSettings::DataModel::CKeyboardCHTIMEQuickLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardCHTIMEQuickLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardCHTIMEQuickLinkSetting::~CKeyboardCHTIMEQuickLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
