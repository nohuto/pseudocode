/*
 * XREFs of ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DECB8
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DA400 (-GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x1804DEB18 (--0CSearchHistorySuggestionsTask@@QEAA@XZ.c)
 *     ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z @ 0x1804DF494 (-InitializeAppId@@YAJPEBG00PEAPEAG11@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x1804E18F8 (-_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadPro.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IQueryWithLinguisticAlternatives *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        struct ITypeAheadProviderEventSink *a8,
        const struct _GUID *a9,
        void **a10)
{
  CSearchHistorySuggestionsTask *v14; // rax
  CSearchHistorySuggestionsTask *v15; // rbx
  LPVOID *v16; // r14
  int v17; // ebx

  v14 = (CSearchHistorySuggestionsTask *)operator new((DirectUI *)0xA0, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    memset_0(v14, 0, 0xA0uLL);
    v16 = (LPVOID *)CSearchHistorySuggestionsTask::CSearchHistorySuggestionsTask(v15);
  }
  else
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    v17 = CResultsTaskBase::_Initialize((CResultsTaskBase *)v16, a4, a6, a5, a8, a7);
    if ( v17 >= 0 )
    {
      CoTaskMemFree(v16[19]);
      CoTaskMemFree(v16[18]);
      CoTaskMemFree(v16[17]);
      v17 = InitializeAppId(
              a1,
              a2,
              a3,
              (unsigned __int16 **)v16 + 17,
              (unsigned __int16 **)v16 + 18,
              (unsigned __int16 **)v16 + 19);
      if ( v17 >= 0 )
        v17 = (*(__int64 (__fastcall **)(LPVOID *, const struct _GUID *, void **))*v16)(v16, a9, a10);
    }
    (*((void (__fastcall **)(LPVOID *))*v16 + 2))(v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v17;
}
