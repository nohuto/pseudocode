/*
 * XREFs of ??_EDescription@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801E4610
 * Callers:
 *     <none>
 * Callees:
 *     ??1Description@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E40B0 (--1Description@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::Description *__fastcall SystemSettings::ContinuumSetting::Description::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::Description *this,
        char a2)
{
  SystemSettings::ContinuumSetting::Description::~Description((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
