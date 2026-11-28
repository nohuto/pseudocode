/*
 * XREFs of GetNlsTebCache @ 0x1800423B4
 * Callers:
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     NlsIsUserDefaultLocale @ 0x180041260 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180041560 (GetUserOverrideString.c)
 *     GetUserDefaultLCID @ 0x180041950 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     GetUserDefaultCalendarId @ 0x180041F88 (GetUserDefaultCalendarId.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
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
