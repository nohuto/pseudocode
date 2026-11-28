/*
 * XREFs of ??$_MergeThem@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D6FB
 * Callers:
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D675 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolic.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?Compare@ElementWidthComparer@@QBEHABQAVElement@DirectUI@@0@Z @ 0x69C2D9E5 (-Compare@ElementWidthComparer@@QBEHABQAVElement@DirectUI@@0@Z.c)
 */

char __thiscall CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeThem<ElementWidthComparer>(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  int v4; // ebx
  struct DirectUI::Element *const *v5; // edx
  void **v6; // esi
  int v7; // edi
  char result; // al
  int v9; // ecx
  size_t v10; // [esp-4h] [ebp-2Ch]
  size_t v11; // [esp-4h] [ebp-2Ch]
  struct DirectUI::Element *const *v12; // [esp+10h] [ebp-18h]
  char *v13; // [esp+14h] [ebp-14h]
  unsigned int v14; // [esp+18h] [ebp-10h]
  int v16; // [esp+1Ch] [ebp-Ch]
  struct DirectUI::Element *const *v17; // [esp+20h] [ebp-8h]
  char v18; // [esp+27h] [ebp-1h]

  LODWORD(v10) = 4 * (a4 >> 1);
  v13 = (char *)*this + 4 * a3;
  memcpy(this[2], v13, v10);
  v4 = 0;
  v14 = a4 >> 1;
  v5 = (struct DirectUI::Element *const *)&v13[4 * (a4 >> 1)];
  v18 = 0;
  v6 = this;
  v7 = 0;
  v17 = v5;
  do
  {
    v12 = v5;
    v16 = v7 + 1;
    if ( ElementWidthComparer::Compare(
           (ElementWidthComparer *)(4 * v4),
           (struct DirectUI::Element *const *)v6[2] + v4,
           v5) <= 0 )
    {
      v9 = v4++;
      *(_DWORD *)&v13[4 * v7++] = *((_DWORD *)v6[2] + v9);
      if ( v4 != a4 >> 1 )
      {
        result = v18;
        goto LABEL_8;
      }
LABEL_5:
      result = 1;
      v18 = 1;
LABEL_8:
      v5 = v17;
      continue;
    }
    ++v14;
    v5 = v17 + 1;
    *(struct DirectUI::Element **)&v13[4 * v7++] = *v12;
    ++v17;
    if ( v14 == a4 )
    {
      LODWORD(v11) = 4 * (a4 - v16);
      memcpy(&v13[4 * v16], (char *)v6[2] + 4 * v4, v11);
      goto LABEL_5;
    }
    result = v18;
  }
  while ( !result );
  return result;
}
