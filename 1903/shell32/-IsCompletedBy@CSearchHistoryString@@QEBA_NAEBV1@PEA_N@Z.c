/*
 * XREFs of ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x1804DE5E4
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804DF218 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 */

char __fastcall CSearchHistoryString::IsCompletedBy(
        CSearchHistoryString *this,
        const struct CSearchHistoryString *a2,
        bool *a3)
{
  _WORD *v3; // rax
  char v4; // bl
  unsigned int v6; // edi
  unsigned int v7; // esi

  v3 = *(_WORD **)this;
  v4 = 0;
  *a3 = 0;
  if ( !*v3 )
    return **(_WORD **)a2 != 0;
  v6 = *((_DWORD *)this + 4);
  if ( v6 > 1 )
  {
    v7 = *((_DWORD *)a2 + 4);
    if ( v7 >= v6 && !memcmp_0(*((const void **)a2 + 1), *((const void **)this + 1), v6 - 1) )
    {
      v4 = 1;
      *a3 = v7 == v6;
    }
  }
  return v4;
}
