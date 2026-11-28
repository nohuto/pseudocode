/*
 * XREFs of ??_GRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18020579C
 * Callers:
 *     ??_ERadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18008A970 (--_ERadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@.c)
 * Callees:
 *     ??1RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1802056F8 (--1RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::~RadialControllerNewCustomAppToolEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
