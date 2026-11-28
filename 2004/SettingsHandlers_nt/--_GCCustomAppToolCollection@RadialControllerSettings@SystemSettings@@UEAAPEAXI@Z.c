/*
 * XREFs of ??_GCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18019B6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18019B730 (--1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CCustomAppToolCollection *__fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CCustomAppToolCollection::~CCustomAppToolCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
