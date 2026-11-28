/*
 * XREFs of ?IsSystemStateManagerReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180043758
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsSystemStateManagerReady(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return _InterlockedCompareExchange64((volatile signed __int64 *)this + 220, 0LL, 0LL) != 0;
}
