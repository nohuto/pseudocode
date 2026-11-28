/*
 * XREFs of ??_ECKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800346C0
 * Callers:
 *     ??_ECKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007EE10 (--_ECKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800343BC (--1CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
