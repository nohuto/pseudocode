/*
 * XREFs of ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x180497A24
 * Callers:
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x18049793C (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     memmove_0 @ 0x18012BF33 (memmove_0.c)
 *     ?Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z @ 0x180497E94 (-Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z.c)
 */

__int64 __fastcall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeThem<CCompareCompactItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rsi
  unsigned __int64 v7; // r13
  size_t v8; // rbx
  CCompareCompactItem *v9; // rcx
  __int64 v10; // r9
  char v11; // di
  const struct CompactItem *v12; // rbp
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // r10
  const void *v17; // r11
  __int64 result; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+60h] [rbp+8h]
  unsigned __int64 v21; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 544 * a3);
  v7 = a4 >> 1;
  v8 = 544 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v5, v8);
  v21 = v7;
  v10 = 0LL;
  v20 = 0LL;
  v11 = 0;
  v12 = (const struct CompactItem *)&v5[v8];
  v13 = 0LL;
  do
  {
    v14 = v10 + 1;
    if ( (int)CCompareCompactItem::Compare(v9, (const struct CompactItem *)(v13 + *(_QWORD *)(a1 + 16)), v12) <= 0 )
    {
      v19 = v20;
      v13 += 544LL;
      ++v20;
      memmove_0(&v5[544 * v15], (const void *)(v16 + 544 * v19), 0x220uLL);
      result = 1LL;
      if ( v20 == v7 )
        v11 = 1;
    }
    else
    {
      ++v21;
      v12 = (const struct CompactItem *)((char *)v12 + 544);
      result = (__int64)memmove_0(&v5[544 * v15], v17, 0x220uLL);
      if ( v21 == a4 )
      {
        result = (__int64)memcpy_0(&v5[544 * v14], (const void *)(v13 + *(_QWORD *)(a1 + 16)), 544 * (a4 - v14));
        v11 = 1;
      }
    }
    v10 = v14;
  }
  while ( !v11 );
  return result;
}
