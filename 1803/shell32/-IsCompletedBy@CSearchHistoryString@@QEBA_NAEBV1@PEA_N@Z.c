/*
 * XREFs of ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x180468DB4
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x180469938 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 */

bool __fastcall CSearchHistoryString::IsCompletedBy(
        CSearchHistoryString *this,
        const struct CSearchHistoryString *a2,
        bool *a3)
{
  _WORD *v3; // rax
  bool v7; // cl
  unsigned int v8; // ebx

  v3 = *(_WORD **)this;
  *a3 = 0;
  if ( *v3 )
  {
    v8 = *((_DWORD *)this + 4);
    if ( v8 <= 1 )
      return 0;
    v7 = *((_DWORD *)a2 + 4) >= v8;
    if ( *((_DWORD *)a2 + 4) >= v8 )
    {
      if ( !memcmp_0(*((const void **)a2 + 1), *((const void **)this + 1), v8 - 1) )
      {
        v7 = 1;
        goto LABEL_9;
      }
      v7 = 0;
    }
    if ( !v7 )
      return v7;
LABEL_9:
    *a3 = *((_DWORD *)a2 + 4) == v8;
    return v7;
  }
  return **(_WORD **)a2 != 0;
}
