/*
 * XREFs of ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F41F4
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4A1C (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F5104 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F5284 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6660 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?clear@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800F6E04 (-clear@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  char *v15; // rcx
  DWORD v16; // eax
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304);
  v3 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( *((_BYTE *)this + 1384) )
  {
    v4 = _Mtx_unlock(v2);
    if ( v4 )
      std::_Throw_C_error(v4);
    return;
  }
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
  if ( v6 )
    std::_Throw_C_error(v6);
  if ( *((_BYTE *)this + 1480) )
  {
    v7 = _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
    if ( v7 )
      std::_Throw_C_error(v7);
    return;
  }
  v8 = _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
  if ( v8 )
    std::_Throw_C_error(v8);
  v9 = *((_DWORD *)this + 324);
  if ( !v9 )
  {
    v15 = (char *)this + 464;
    goto LABEL_30;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v15 = (char *)this + 688;
LABEL_30:
    v14 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v15);
    goto LABEL_31;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v14 = 5 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 688);
    goto LABEL_31;
  }
  if ( v11 == 1 )
  {
    v14 = 25 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 688);
LABEL_31:
    v16 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 240);
    pftDueTime = (_FILETIME)(-10000LL * v14);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 149), &pftDueTime, 0, v16);
    return;
  }
  v12 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
  if ( v12 )
    std::_Throw_C_error(v12);
  *((_BYTE *)this + 1480) = 1;
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::clear((char *)this + 1488);
  v13 = _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
  if ( v13 )
    std::_Throw_C_error(v13);
}
