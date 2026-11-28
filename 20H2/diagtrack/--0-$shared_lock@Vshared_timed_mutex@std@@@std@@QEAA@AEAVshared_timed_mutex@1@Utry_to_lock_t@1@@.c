/*
 * XREFs of ??0?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@AEAVshared_timed_mutex@1@Utry_to_lock_t@1@@Z @ 0x180153D84
 * Callers:
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180153808 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x180153A2C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DA39C (-Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::shared_lock<std::shared_timed_mutex>::shared_lock<std::shared_timed_mutex>(
        __int64 a1,
        __int64 a2)
{
  char v4; // si
  int v5; // eax

  *(_QWORD *)a1 = a2;
  std::_Mutex_base::lock((std::_Mutex_base *)a2);
  v4 = 0;
  if ( *(_BYTE *)(a2 + 228) || (v5 = *(_DWORD *)(a2 + 224), v5 == -1) )
  {
    std::_Mutex_base::unlock((std::_Mutex_base *)a2);
  }
  else
  {
    *(_DWORD *)(a2 + 224) = v5 + 1;
    std::_Mutex_base::unlock((std::_Mutex_base *)a2);
    v4 = 1;
  }
  *(_BYTE *)(a1 + 8) = v4;
  return a1;
}
