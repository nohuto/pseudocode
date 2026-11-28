/*
 * XREFs of ??0CNetworkStatusMonitorSingleton@@QEAA@XZ @ 0x180017D5C
 * Callers:
 *     _dynamic_initializer_for__CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton__ @ 0x180002640 (_dynamic_initializer_for__CNetworkStatusMonitorSingleton--s_networkStatusMonitorSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053820 (--0-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

CNetworkStatusMonitorSingleton *__fastcall CNetworkStatusMonitorSingleton::CNetworkStatusMonitorSingleton(
        CNetworkStatusMonitorSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::CSingletonHelper<NetworkStatusChangedItem>(this);
  qword_18046DDF8 = 0LL;
  CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton = (__int64)&CNetworkStatusMonitorSingleton::`vftable';
  return (CNetworkStatusMonitorSingleton *)&CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton;
}
