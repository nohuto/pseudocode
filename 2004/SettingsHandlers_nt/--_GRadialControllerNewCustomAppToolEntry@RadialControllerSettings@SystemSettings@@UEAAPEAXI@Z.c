/*
 * XREFs of ??_GRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801B7B94
 * Callers:
 *     ??_ERadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801B81F0 (--_ERadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@.c)
 * Callees:
 *     ??1RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801B7BD4 (--1RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *__fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::~RadialControllerNewCustomAppToolEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
