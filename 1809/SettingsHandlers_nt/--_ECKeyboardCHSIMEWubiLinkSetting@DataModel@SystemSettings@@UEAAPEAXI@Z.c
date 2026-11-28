/*
 * XREFs of ??_ECKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003A4B8
 * Callers:
 *     ??_ECKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180083270 (--_ECKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A018 (--1CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardCHSIMEWubiLinkSetting *__fastcall SystemSettings::DataModel::CKeyboardCHSIMEWubiLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CKeyboardCHSIMEWubiLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardCHSIMEWubiLinkSetting::~CKeyboardCHSIMEWubiLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
