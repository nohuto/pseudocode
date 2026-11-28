/*
 * XREFs of ??_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800B9C88
 * Callers:
 *     ??_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A18D0 (--_ECBrailleSelectDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800B81F8 (--1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleSelectDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting::~CBrailleSelectDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
