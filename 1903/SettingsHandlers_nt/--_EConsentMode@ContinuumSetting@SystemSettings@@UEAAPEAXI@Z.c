/*
 * XREFs of ??_EConsentMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801B87A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801B81F8 (--1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::ConsentMode *__fastcall SystemSettings::ContinuumSetting::ConsentMode::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::ConsentMode::~ConsentMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
