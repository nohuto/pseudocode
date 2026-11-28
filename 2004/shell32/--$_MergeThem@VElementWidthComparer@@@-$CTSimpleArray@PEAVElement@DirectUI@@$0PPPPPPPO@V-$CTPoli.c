/*
 * XREFs of ??$_MergeThem@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x1804629A8
 * Callers:
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x1804628E0 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPoli.c)
 * Callees:
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ?Compare@ElementWidthComparer@@QEBAHAEBQEAVElement@DirectUI@@0@Z @ 0x180462D34 (-Compare@ElementWidthComparer@@QEBAHAEBQEAVElement@DirectUI@@0@Z.c)
 */

_QWORD *__fastcall CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeThem<ElementWidthComparer>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r14
  ElementWidthComparer *v8; // rcx
  __int64 v9; // rsi
  struct DirectUI::Element *const *v10; // r12
  __int64 v11; // rbp
  char *v12; // r13
  char v13; // di
  _QWORD *result; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // [rsp+60h] [rbp+8h]
  struct DirectUI::Element *const *v17; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v9 = 0LL;
  v10 = (struct DirectUI::Element *const *)&v7[v6];
  v11 = 0LL;
  v12 = (char *)v4;
  v13 = 0;
  do
  {
    v17 = v10;
    if ( (int)ElementWidthComparer::Compare(v8, (struct DirectUI::Element *const *)(*(_QWORD *)(a1 + 16) + 8 * v9), v10) <= 0 )
    {
      result = *(_QWORD **)(a1 + 16);
      v15 = v9++;
      v8 = (ElementWidthComparer *)result[v15];
      *(_QWORD *)&v7[8 * v11] = v8;
      if ( v9 == v16 )
        v13 = 1;
    }
    else
    {
      ++v12;
      ++v10;
      *(struct DirectUI::Element **)&v7[8 * v11] = *v17;
      result = (_QWORD *)a4;
      if ( v12 == (char *)a4 )
      {
        result = memcpy_0(&v7[8 * v11 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9), 8 * (a4 - (v11 + 1)));
        v13 = 1;
      }
    }
    ++v11;
  }
  while ( !v13 );
  return result;
}
