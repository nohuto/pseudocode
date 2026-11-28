/*
 * XREFs of ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x1801DE5AC
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x180142540 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DE50C (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        unsigned __int8 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  std::_Mutex_base *v6; // rbx

  v4 = a2;
  v6 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
  *((_QWORD *)this + (v4 ^ 1LL) + 223) += a3;
  std::_Mutex_base::unlock(v6);
}
