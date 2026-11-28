/*
 * XREFs of ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x180505868
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x180506618 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 */

char __fastcall CSearchHistoryString::IsCompletedBy(
        CSearchHistoryString *this,
        const struct CSearchHistoryString *a2,
        bool *a3)
{
  char v3; // bl
  unsigned int v5; // edi
  unsigned int v6; // esi

  v3 = 0;
  *a3 = 0;
  if ( !**(_WORD **)this )
    return **(_WORD **)a2 != 0;
  v5 = *((_DWORD *)this + 4);
  if ( v5 > 1 )
  {
    v6 = *((_DWORD *)a2 + 4);
    if ( v6 >= v5 && !memcmp_0(*((const void **)a2 + 1), *((const void **)this + 1), v5 - 1) )
    {
      v3 = 1;
      *a3 = v6 == v5;
    }
  }
  return v3;
}
