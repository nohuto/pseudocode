/*
 * XREFs of ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x18018EAB8
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1800DB248 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x1801912A0 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
        struct _Mtx_internal_imp_t **this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  bool IsSlotOwned; // bl
  int v6; // eax
  const char *v7; // r9
  int v9; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, this[1]);
  IsSlotOwned = Microsoft::Diagnostics::TraceSlot::IsSlotOwned(
                  *this,
                  &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                  a3);
  if ( v11 )
  {
    v6 = _Mtx_unlock(v10);
    if ( v6 )
    {
      try
      {
        std::_Throw_C_error(v6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x72,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
          v7);
        if ( v11 )
        {
          v9 = _Mtx_unlock(v10);
          if ( v9 )
            std::_Throw_C_error(v9);
        }
        return 0;
      }
    }
  }
  return IsSlotOwned;
}
