/*
 * XREFs of ?ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018FD14
 * Callers:
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName(
        __int64 a1,
        __int128 *a2,
        char a3)
{
  __int64 v6; // r8
  unsigned int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  int v12; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+30h] [rbp-28h]
  __int128 v15; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(a1 + 272));
  try
  {
    v15 = *a2;
    LOBYTE(v6) = a3;
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 16) + 80LL))(
           *(_QWORD *)(a1 + 16),
           &v15,
           v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      (const char *)0x80004005LL);
    if ( v14 )
    {
      v12 = _Mtx_unlock(v13);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    return 2147500037LL;
  }
  v9 = v7;
  if ( v14 )
  {
    v10 = _Mtx_unlock(v13);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  return v9;
}
