/*
 * XREFs of ??1?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ @ 0x18015C608
 * Callers:
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015C108 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x18015C32C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DABBC (-Invoke_LoadPluginModule@UtcManaged@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x1800A5DA4 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x18012ED80 (-notify_all@condition_variable@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::shared_lock<std::shared_timed_mutex>::~shared_lock<std::shared_timed_mutex>(__int64 a1)
{
  std::_Mutex_base *v1; // rdi
  int v2; // esi
  char v3; // bl

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(std::_Mutex_base **)a1;
    std::_Mutex_base::lock(*(std::_Mutex_base **)a1);
    v2 = --*((_DWORD *)v1 + 56);
    v3 = *((_BYTE *)v1 + 228);
    std::_Mutex_base::unlock(v1);
    if ( v3 )
    {
      if ( !v2 )
        std::condition_variable::notify_one((std::_Mutex_base *)((char *)v1 + 80));
    }
    else if ( v2 == -2 )
    {
      std::condition_variable::notify_all((std::_Mutex_base *)((char *)v1 + 152));
    }
  }
}
