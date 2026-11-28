/*
 * XREFs of GetNlsTebCache @ 0x18001B200
 * Callers:
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x180021540 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180021750 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x180019528 (UpdateNlsInfoCache.c)
 */

HANDLE *__fastcall GetNlsTebCache(int a1)
{
  HANDLE *NlsCache; // rbx
  HANDLE *Heap; // rax

  if ( BasepIsSecureProcess )
    return &gNlsProcessLocalCache;
  NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
  if ( !NlsCache )
  {
    Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
    NlsCache = Heap;
    if ( Heap )
    {
      Heap[2] = 0LL;
      a1 = 1;
      *Heap = 0LL;
      Heap[1] = 0LL;
      *((_WORD *)Heap + 842) = 3;
      *((_WORD *)Heap + 843) = 1;
    }
    else
    {
      NlsCache = &gNlsProcessLocalCache;
    }
    NtCurrentTeb()->NlsCache = NlsCache;
  }
  if ( NlsCache != &gNlsProcessLocalCache && (a1 || *((_WORD *)NlsCache + 843) == 1) )
  {
    *((_WORD *)NlsCache + 843) = 1;
    UpdateNlsInfoCache((__int64)NlsCache, 0);
  }
  return NlsCache;
}
