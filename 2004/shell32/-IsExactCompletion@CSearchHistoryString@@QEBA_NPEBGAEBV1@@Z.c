/*
 * XREFs of ?IsExactCompletion@CSearchHistoryString@@QEBA_NPEBGAEBV1@@Z @ 0x1805059D8
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x180506618 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSearchHistoryString::IsExactCompletion(const WCHAR **this, const unsigned __int16 *a2, LPCWCH *a3)
{
  const WCHAR *v4; // r8
  __int64 cchCount2; // rcx

  v4 = *this;
  if ( !**this )
    return 1;
  cchCount2 = -1LL;
  do
    ++cchCount2;
  while ( v4[cchCount2] );
  return CompareStringEx(a2, 0x20010u, v4, cchCount2, *a3, cchCount2, 0LL, 0LL, 0LL) == 2;
}
