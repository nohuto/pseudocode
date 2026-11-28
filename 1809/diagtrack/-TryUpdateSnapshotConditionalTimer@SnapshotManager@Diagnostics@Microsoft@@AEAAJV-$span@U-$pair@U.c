/*
 * XREFs of ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x180191B0C
 * Callers:
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019056C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019095C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Move_unchecked1@V?$span_iterator@V?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@$0A@@details@gsl@@V?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@std@@@std@@YA?AV?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@0@V?$span_iterator@V?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@$0A@@details@gsl@@0V10@U_General_ptr_iterator_tag@0@@Z @ 0x18018F084 (--$_Move_unchecked1@V-$span_iterator@V-$span@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_.c)
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180190058 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::TryUpdateSnapshotConditionalTimer(
        Microsoft::Diagnostics::SnapshotManager *this,
        __int64 *a2)
{
  __int64 v4; // rax
  const char *v5; // r9
  int v6; // eax
  __int64 result; // rax
  _QWORD v8[2]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v9; // [rsp+50h] [rbp-48h] BYREF
  __int128 v10; // [rsp+60h] [rbp-38h] BYREF
  _Mtx_t v11; // [rsp+70h] [rbp-28h] BYREF
  char v12; // [rsp+78h] [rbp-20h]
  __int128 v13; // [rsp+80h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v11, this);
    v8[0] = (char *)this + 80;
    v8[1] = **((_QWORD **)this + 10);
    v4 = *a2;
    *(_QWORD *)&v9 = a2;
    *((_QWORD *)&v9 + 1) = v4;
    v10 = (unsigned __int64)a2;
    std::_Move_unchecked1<gsl::details::span_iterator<gsl::span<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>,-1>,0>,std::insert_iterator<std::map<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
      &v13,
      &v10,
      &v9,
      (__int64)v8);
    Microsoft::Diagnostics::SnapshotManager::ResetThreadPoolTimer(this);
    if ( v12 )
    {
      v6 = _Mtx_unlock(v11);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x196,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v5);
  }
  return result;
}
