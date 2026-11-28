/*
 * XREFs of ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013C814
 * Callers:
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800BC5B8 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800BC938 (-GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800BEAAC (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(struct _Mtx_internal_imp_t **this)
{
  const char *v2; // r9
  __int64 v3; // rax
  bool v4; // bl
  int v5; // eax
  bool result; // al
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, this[1]);
  try
  {
    v3 = *((_QWORD *)*this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v3 )
      v3 = *((_QWORD *)*this + 2) - *(_QWORD *)GUID_NULL.Data4;
    v4 = v3 != 0;
    if ( v9 )
    {
      v5 = _Mtx_unlock(v8);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    result = v4;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v2);
    if ( v9 )
    {
      v7 = _Mtx_unlock(v8);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    return 0;
  }
  return result;
}
