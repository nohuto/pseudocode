/*
 * XREFs of ??$_MergeThem@VCBucketComparator@@@?$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBUCKET@@@@@@QEAAXAEBVCBucketComparator@@_K1@Z @ 0x18043B82C
 * Callers:
 *     ??$_MergeSort@VCBucketComparator@@@?$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBUCKET@@@@@@QEAAXAEBVCBucketComparator@@_K1@Z @ 0x18043B748 (--$_MergeSort@VCBucketComparator@@@-$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@P.c)
 * Callees:
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?Compare@CBucketComparator@@QEBAHPEAUBUCKET@@0@Z @ 0x18043B978 (-Compare@CBucketComparator@@QEBAHPEAUBUCKET@@0@Z.c)
 */

void __fastcall CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::_MergeThem<CBucketComparator>(
        CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *this,
        const CBucketComparator *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 tcompare)
{
  unsigned __int64 v5; // r13
  size_t v6; // rbx
  BUCKET **v7; // r12
  CBucketComparator *v8; // rcx
  __int64 v9; // rsi
  char v10; // di
  unsigned __int64 v11; // r14
  BUCKET **v12; // rbx
  CBucketComparator *v13; // rbp
  void *v14; // r10
  const void *v15; // r11

  v5 = tcompare >> 1;
  v6 = tcompare >> 1;
  v7 = &this->_parray[cElems];
  memcpy_0(this->_parrayT, v7, v6 * 8);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = v5;
  v12 = &v7[v6];
  do
  {
    v13 = v8 + 1;
    if ( CBucketComparator::Compare(v8, this->_parrayT[v9], *v12) <= 0 )
    {
      memmove_0(v14, v15, 8uLL);
      if ( ++v9 == v5 )
        v10 = 1;
    }
    else
    {
      memmove_0(v14, v12, 8uLL);
      ++v11;
      ++v12;
      if ( v11 == tcompare )
      {
        memcpy_0(&v7[(_QWORD)v13], &this->_parrayT[v9], 8 * (tcompare - (_QWORD)v13));
        v10 = 1;
      }
    }
    v8 = v13;
  }
  while ( !v10 );
}
