/*
 * XREFs of ??$make_unique@VRemoteAggregatorManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VRemoteAggregatorManager@Diagnostics@Microsoft@@U?$default_delete@VRemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006F63C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F3C20 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RemoteAggregatorManager,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::RemoteAggregatorManager *v2; // rcx

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)operator new(0x6D8uLL);
  *a1 = Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager(v2);
  return a1;
}
