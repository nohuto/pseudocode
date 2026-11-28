/*
 * XREFs of ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x180052B60
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800528D0 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18007FA58 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSyncRootManagerCache(struct CSyncRootManagerCache **a1)
{
  unsigned int v1; // ebx
  bool v3; // zf
  CSyncRootManagerCache *v4; // rsi
  RTL_SRWLOCK *v6; // rax

  v1 = 0;
  v3 = g_bProcessShutdown == 0;
  *a1 = 0LL;
  if ( !v3 )
    return 2147943515LL;
  EnterCriticalSection(&g_csGlobalCachedObject);
  v4 = g_pSyncRootManagerCache;
  if ( g_pSyncRootManagerCache )
    goto LABEL_3;
  v6 = (RTL_SRWLOCK *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (CSyncRootManagerCache *)v6;
  if ( v6 )
  {
    LODWORD(v6->Ptr) = 1;
    HIDWORD(v6->Ptr) = -1;
    v6[2].Ptr = 0LL;
    v6[3].Ptr = 0LL;
    v6[4].Ptr = 0LL;
    v6[5].Ptr = 0LL;
    v6[6].Ptr = 0LL;
    InitializeSRWLock(v6 + 1);
  }
  else
  {
    v4 = 0LL;
  }
  g_pSyncRootManagerCache = v4;
  if ( v4 )
  {
LABEL_3:
    *a1 = v4;
    _InterlockedIncrement((volatile signed __int32 *)g_pSyncRootManagerCache);
  }
  else
  {
    v1 = -2147024882;
  }
  LeaveCriticalSection(&g_csGlobalCachedObject);
  return v1;
}
