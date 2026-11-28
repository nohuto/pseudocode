/*
 * XREFs of ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800F6D04
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4DBC (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F54A4 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6A00 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  ULONGLONG v6; // rdi
  __int64 v7; // rbp
  char v8; // r14
  int v9; // eax
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp+8h] BYREF

  v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304);
  v5 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
  if ( v5 )
    std::_Throw_C_error(v5);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v6 = UnbiasedTime / 0x2710;
  v7 = *((_QWORD *)this + 174);
  *((_QWORD *)this + 174) = UnbiasedTime / 0x2710;
  v8 = *((_BYTE *)this + 1384);
  *((_BYTE *)this + 1384) = a2;
  v9 = _Mtx_unlock(v4);
  if ( v9 )
    std::_Throw_C_error(v9);
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v8, v6 - v7);
}
