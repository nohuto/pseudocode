/*
 * XREFs of ??_EWDIWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801B8960
 * Callers:
 *     <none>
 * Callees:
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801B8598 (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::WDIWarning *__fastcall SystemSettings::ContinuumSetting::WDIWarning::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::WDIWarning *this,
        char a2)
{
  SystemSettings::ContinuumSetting::WDIWarning::~WDIWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
