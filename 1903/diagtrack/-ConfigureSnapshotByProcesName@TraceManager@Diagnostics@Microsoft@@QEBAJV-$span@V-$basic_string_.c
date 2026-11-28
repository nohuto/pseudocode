/*
 * XREFs of ?ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180196884
 * Callers:
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180196450 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName(
        __int64 a1,
        __int128 *a2,
        char a3)
{
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // eax
  const char *v10; // r9
  unsigned int v11; // ebx
  int v12; // eax
  int v14; // eax
  _Mtx_t v15; // [rsp+28h] [rbp-30h] BYREF
  char v16; // [rsp+30h] [rbp-28h]
  __int128 v17; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)(a1 + 272));
  try
  {
    v7 = *(__int64 **)(a1 + 16);
    v8 = *v7;
    v17 = *a2;
    LOBYTE(v6) = a3;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64))(v8 + 80))(v7, &v17, v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      (const char *)0x80004005LL);
    if ( v16 )
    {
      v14 = _Mtx_unlock(v15);
      if ( v14 )
        std::_Throw_C_error(v14);
    }
    return 2147500037LL;
  }
  v11 = v9;
  if ( v16 )
  {
    v12 = _Mtx_unlock(v15);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  return v11;
}
