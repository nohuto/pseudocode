/*
 * XREFs of ??_GDiscoveryMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9550
 * Callers:
 *     <none>
 * Callees:
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801B9044 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::DiscoveryMode *__fastcall SystemSettings::ContinuumSetting::DiscoveryMode::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::DiscoveryMode::~DiscoveryMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
