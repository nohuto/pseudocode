/*
 * XREFs of ??1CSearchHistoryString@@QAE@XZ @ 0x69CAC170
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ @ 0x69CACDD0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSearchHistoryString::~CSearchHistoryString(CSearchHistoryString *this)
{
  void *v2; // eax

  v2 = (void *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  CoTaskMemFree(v2);
  CoTaskMemFree(*(LPVOID *)this);
}
