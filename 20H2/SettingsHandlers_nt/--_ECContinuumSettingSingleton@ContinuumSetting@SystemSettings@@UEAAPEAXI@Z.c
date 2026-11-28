/*
 * XREFs of ??_ECContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x180189670
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180188CF8 (--1CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::CContinuumSettingSingleton *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this,
        char a2)
{
  SystemSettings::ContinuumSetting::CContinuumSettingSingleton::~CContinuumSettingSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
