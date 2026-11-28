/*
 * XREFs of ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x18046E8AC
 * Callers:
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x18046E7C8 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     ?Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z @ 0x18046ECB8 (-Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z.c)
 */

void *__fastcall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeThem<CCompareCompactItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // r14
  unsigned __int64 v7; // rdi
  size_t v8; // rbx
  unsigned __int64 v9; // r15
  CCompareCompactItem *v10; // rcx
  char v11; // di
  __int64 v12; // rsi
  char *v13; // rbx
  CCompareCompactItem *v14; // rbp
  const void *v15; // rdx
  void *v16; // r9
  void *result; // rax
  unsigned __int64 v18; // [rsp+60h] [rbp+8h]
  __int64 v19; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 544 * a3);
  v7 = a4 >> 1;
  v8 = 544 * (a4 >> 1);
  v18 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v5, v8);
  v19 = 0LL;
  v9 = v7;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v5[v8];
  do
  {
    v14 = (CCompareCompactItem *)((char *)v10 + 1);
    if ( (int)CCompareCompactItem::Compare(
                v10,
                (const struct CompactItem *)(v12 + *(_QWORD *)(a1 + 16)),
                (const struct CompactItem *)v13) <= 0 )
    {
      result = memmove_0(v16, v15, 0x220uLL);
      v12 += 544LL;
      if ( ++v19 == v18 )
        v11 = 1;
    }
    else
    {
      result = memmove_0(v16, v13, 0x220uLL);
      ++v9;
      v13 += 544;
      if ( v9 == a4 )
      {
        result = memcpy_0(&v5[544 * (_QWORD)v14], (const void *)(v12 + *(_QWORD *)(a1 + 16)), 544 * (a4 - (_QWORD)v14));
        v11 = 1;
      }
    }
    v10 = v14;
  }
  while ( !v11 );
  return result;
}
