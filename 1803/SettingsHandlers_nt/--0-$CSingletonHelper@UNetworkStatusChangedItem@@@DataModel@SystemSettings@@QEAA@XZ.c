/*
 * XREFs of ??0?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053820
 * Callers:
 *     ??0CNetworkStatusMonitorSingleton@@QEAA@XZ @ 0x180017D5C (--0CNetworkStatusMonitorSingleton@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::CSingletonHelper<NetworkStatusChangedItem>()
{
  __int64 *result; // rax

  dword_18046DD58 = 0;
  qword_18046DD60 = 0LL;
  word_18046DD78 = 0;
  CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  byte_18046DD7A = 0;
  InitializeCriticalSectionEx(&stru_18046DD80, 0, 0);
  dword_18046DDA8 = 0;
  InitializeCriticalSectionEx(&stru_18046DDB0, 0, 0);
  qword_18046DDD8 = 0LL;
  qword_18046DDE8 = 0LL;
  qword_18046DD70 = (__int64)&qword_18046DD68;
  qword_18046DD68 = (__int64)&qword_18046DD68;
  result = &CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton;
  byte_18046DDE0 = 0;
  dword_18046DDF0 = -2147418113;
  return result;
}
