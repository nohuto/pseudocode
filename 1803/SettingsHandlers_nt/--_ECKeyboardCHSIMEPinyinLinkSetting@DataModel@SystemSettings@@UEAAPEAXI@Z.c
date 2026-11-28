/*
 * XREFs of ??_ECKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180034690
 * Callers:
 *     ??_ECKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007EE00 (--_ECKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180034330 (--1CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting *__fastcall SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardCHSIMEPinyinLinkSetting::~CKeyboardCHSIMEPinyinLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
