/*
 * XREFs of _dynamic_initializer_for__CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton__ @ 0x180002640
 * Callers:
 *     <none>
 * Callees:
 *     ??0CNetworkStatusMonitorSingleton@@QEAA@XZ @ 0x180017D5C (--0CNetworkStatusMonitorSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton__(
        CNetworkStatusMonitorSingleton *a1)
{
  CNetworkStatusMonitorSingleton::CNetworkStatusMonitorSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton__);
}
