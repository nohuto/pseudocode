/*
 * XREFs of ??_GCBrailleDriverSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18002667C
 * Callers:
 *     ??_ECBrailleDriverSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A1830 (--_ECBrailleDriverSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800257D0 (--1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleDriverSetting *__fastcall SystemSettings::Accessibility::CBrailleDriverSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleDriverSetting::~CBrailleDriverSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
