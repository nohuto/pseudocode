/*
 * XREFs of ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E07B4
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804DDEB8 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DEB4C (-_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x1804DFF80 (-InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CProviderTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E08F0 (-QueryInterface@CProviderTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x1804E0980 (-Release@CProviderTypeAheadResult@@UEAAKXZ.c)
 */

__int64 __fastcall CProviderTypeAheadResult::CreateInstance(const WCHAR *a1, int a2, __int64 a3, void **a4)
{
  LPVOID v7; // rbx
  signed int FreeThreadedMarshaler; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-18h]

  v7 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *(_QWORD *)v7 = &CProviderTypeAheadResult::`vftable';
    *((_QWORD *)v7 + 1) = 0LL;
    *((_DWORD *)v7 + 4) = 1;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_DWORD *)v7 + 8) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  FreeThreadedMarshaler = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    CoTaskMemFree(*((LPVOID *)v7 + 1));
    v11 = -1LL;
    do
      ++v11;
    while ( a1[v11] );
    FreeThreadedMarshaler = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a1, v11, v13, (char **)v7 + 1);
    if ( FreeThreadedMarshaler >= 0 )
    {
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v7, (LPUNKNOWN *)v7 + 3);
      if ( FreeThreadedMarshaler >= 0 )
        FreeThreadedMarshaler = CProviderTypeAheadResult::QueryInterface(
                                  (CProviderTypeAheadResult *)v7,
                                  &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                                  a4);
    }
    CProviderTypeAheadResult::Release((CProviderTypeAheadResult *)v7);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
