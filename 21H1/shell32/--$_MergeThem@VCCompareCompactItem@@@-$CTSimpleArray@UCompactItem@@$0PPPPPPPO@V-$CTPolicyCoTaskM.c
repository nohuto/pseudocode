/*
 * XREFs of ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEXABVCCompareCompactItem@@II@Z @ 0x69C52F9C
 * Callers:
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEXABVCCompareCompactItem@@II@Z @ 0x69C52EF2 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?Compare@CCompareCompactItem@@QBEHABUCompactItem@@0@Z @ 0x69C532CF (-Compare@CCompareCompactItem@@QBEHABUCompactItem@@0@Z.c)
 */

int __thiscall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeThem<CCompareCompactItem>(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  char *v4; // edi
  struct CompactItem *v5; // edx
  int v6; // ebx
  int result; // eax
  CCompareCompactItem *v8; // ecx
  int v9; // esi
  int v10; // eax
  size_t v11; // [esp-4h] [ebp-30h]
  size_t v12; // [esp-4h] [ebp-30h]
  struct CompactItem *Src; // [esp+Ch] [ebp-20h]
  int v14; // [esp+14h] [ebp-18h]
  unsigned int v16; // [esp+1Ch] [ebp-10h]
  struct CompactItem *v17; // [esp+20h] [ebp-Ch]
  CCompareCompactItem *v18; // [esp+24h] [ebp-8h]
  char v19; // [esp+2Bh] [ebp-1h]

  v4 = (char *)*this + 544 * a3;
  LODWORD(v11) = 544 * (a4 >> 1);
  memcpy(this[2], v4, v11);
  v5 = (struct CompactItem *)&v4[544 * (a4 >> 1)];
  v16 = a4 >> 1;
  v6 = 0;
  v17 = v5;
  result = 0;
  v19 = 0;
  v8 = 0;
  v14 = 0;
  v18 = 0;
  do
  {
    Src = v5;
    v9 = result + 1;
    if ( CCompareCompactItem::Compare(v8, (const struct CompactItem *)((char *)this[2] + (_DWORD)v8), v17) <= 0 )
    {
      v10 = 544 * v6;
      v18 = (CCompareCompactItem *)((char *)v18 + 544);
      ++v6;
      LODWORD(v12) = 544;
      memmove(&v4[544 * v14], (char *)this[2] + v10, v12);
      if ( v6 != a4 >> 1 )
        goto LABEL_7;
    }
    else
    {
      ++v16;
      v17 = (struct CompactItem *)((char *)v17 + 544);
      LODWORD(v12) = 544;
      memmove(&v4[544 * v14], Src, v12);
      if ( v16 != a4 )
        goto LABEL_7;
      LODWORD(v12) = 544 * (a4 - v9);
      memcpy(&v4[544 * v9], (char *)this[2] + (_DWORD)v18, v12);
    }
    v19 = 1;
LABEL_7:
    result = v9;
    v8 = v18;
    v5 = v17;
    v14 = v9;
  }
  while ( !v19 );
  return result;
}
