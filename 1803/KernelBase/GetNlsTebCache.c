/*
 * XREFs of GetNlsTebCache @ 0x1800098A0
 * Callers:
 *     GetUserDefaultLCID @ 0x1800097C0 (GetUserDefaultLCID.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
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
    Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800uLL);
    NlsCache = Heap;
    if ( Heap )
    {
      Heap[2] = 0LL;
      a1 = 1;
      *Heap = 0LL;
      Heap[1] = 0LL;
      *((_WORD *)Heap + 1020) = 3;
      *((_WORD *)Heap + 1021) = 1;
    }
    else
    {
      NlsCache = &gNlsProcessLocalCache;
    }
    NtCurrentTeb()->NlsCache = NlsCache;
  }
  if ( NlsCache != &gNlsProcessLocalCache && (a1 || *((_WORD *)NlsCache + 1021) == 1) )
  {
    *((_WORD *)NlsCache + 1021) = 1;
    UpdateNlsInfoCache(NlsCache, 0LL);
  }
  return NlsCache;
}
