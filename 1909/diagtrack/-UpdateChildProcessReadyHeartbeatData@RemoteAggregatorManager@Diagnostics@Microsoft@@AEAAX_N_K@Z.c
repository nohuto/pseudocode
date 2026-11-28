/*
 * XREFs of ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x1800F6A30
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F53F8 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800F6964 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        unsigned __int8 a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  int v8; // eax

  v6 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520);
  v7 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520));
  if ( v7 )
    std::_Throw_C_error(v7);
  *((_QWORD *)this + (a2 ^ 1LL) + 203) += a3;
  v8 = _Mtx_unlock(v6);
  if ( v8 )
    std::_Throw_C_error(v8);
}
