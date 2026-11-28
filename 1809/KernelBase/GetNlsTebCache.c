/*
 * XREFs of GetNlsTebCache @ 0x18003D290
 * Callers:
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     GetUserDefaultLCID @ 0x18003D450 (GetUserDefaultLCID.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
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
    Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x740uLL);
    NlsCache = Heap;
    if ( Heap )
    {
      Heap[2] = 0LL;
      a1 = 1;
      *Heap = 0LL;
      Heap[1] = 0LL;
      *((_WORD *)Heap + 924) = 3;
      *((_WORD *)Heap + 925) = 1;
    }
    else
    {
      NlsCache = &gNlsProcessLocalCache;
    }
    NtCurrentTeb()->NlsCache = NlsCache;
  }
  if ( NlsCache != &gNlsProcessLocalCache && (a1 || *((_WORD *)NlsCache + 925) == 1) )
  {
    *((_WORD *)NlsCache + 925) = 1;
    UpdateNlsInfoCache(NlsCache, 0LL);
  }
  return NlsCache;
}
