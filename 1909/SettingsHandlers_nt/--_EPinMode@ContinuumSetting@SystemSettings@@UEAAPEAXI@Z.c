/*
 * XREFs of ??_EPinMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801B95D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801B912C (--1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::PinMode *__fastcall SystemSettings::ContinuumSetting::PinMode::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::PinMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::PinMode::~PinMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
