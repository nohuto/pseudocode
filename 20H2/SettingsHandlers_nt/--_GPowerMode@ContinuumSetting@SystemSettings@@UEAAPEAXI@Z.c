/*
 * XREFs of ??_GPowerMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18018B420
 * Callers:
 *     <none>
 * Callees:
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18018B120 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::PowerMode *__fastcall SystemSettings::ContinuumSetting::PowerMode::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::PowerMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::PowerMode::~PowerMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
