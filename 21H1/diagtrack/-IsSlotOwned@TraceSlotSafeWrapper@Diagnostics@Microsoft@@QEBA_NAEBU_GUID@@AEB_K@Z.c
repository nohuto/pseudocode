/*
 * XREFs of ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180215594
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1801D08DC (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180216C88 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
        struct _Mtx_internal_imp_t **this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::TraceSlot **v4; // rbx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v6, this[1]);
  LOBYTE(v4) = Microsoft::Diagnostics::TraceSlot::IsSlotOwned(
                 *v4,
                 &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                 a3);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
  return (char)v4;
}
