/*
 * XREFs of ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x1804DD2F8
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804DDEB8 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QEAAXXZ @ 0x1804DD454 (-Next@SearchKeyIterator@@QEAAXXZ.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180536A20 (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 *     ?IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z @ 0x180536C00 (-IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z.c)
 */

bool __fastcall CSearchHistoryString::IsCompletedWithEditDistance(
        CSearchHistoryString *this,
        const unsigned __int16 *a2,
        const struct CSearchHistoryString *a3,
        int *a4)
{
  int SearchKeyFlags; // eax
  unsigned int v8; // eax
  __int64 v9; // r11
  unsigned int v10; // r10d
  __int16 v11; // r11
  __int64 v12; // rax
  int v13; // eax
  __int128 v15; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-50h]
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-10h]

  *a4 = 0x7FFFFFFF;
  SearchKeyFlags = GetSearchKeyFlags(a2);
  *((_QWORD *)&v17 + 1) = *((_QWORD *)this + 1);
  LODWORD(v18) = *((_DWORD *)this + 4);
  *(_QWORD *)&v17 = 0LL;
  HIDWORD(v18) = SearchKeyFlags;
  SearchKeyIterator::Next((SearchKeyIterator *)&v17);
  v8 = *((_DWORD *)a3 + 4);
  *((_QWORD *)&v15 + 1) = *((_QWORD *)a3 + 1);
  *(_QWORD *)&v15 = v9;
  v16 = __PAIR64__(v10, v8);
  SearchKeyIterator::Next((SearchKeyIterator *)&v15);
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(*(_QWORD *)this + 2 * v12) != v11 );
  v13 = (int)v12 / 4;
  if ( v13 > 0 )
  {
    v19 = v15;
    v20 = v16;
    v15 = v17;
    v16 = v18;
    LOBYTE(v11) = ((__int64 (__fastcall *)(_QWORD, __int128 *, __int128 *, int *))IsEditDistanceMatch)(
                    (unsigned int)v13,
                    &v15,
                    &v19,
                    a4);
  }
  return v11;
}
