/*
 * XREFs of ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804450C4
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180445208 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180445700 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180056578 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18027C590 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804410B8 (CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpl.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x180447000 (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 */

void __fastcall CAutoColorization::_ComputeColorAlgorithm(
        CAutoColorization *this,
        struct CPixelBucket **a2,
        unsigned int a3,
        int a4)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  _QWORD *v12; // rdx
  unsigned __int64 v13; // rcx
  LPVOID v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-28h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+50h] [rbp-10h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  v8 = a3;
  if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&v14,
              a3) < 0 )
    goto LABEL_14;
  v9 = v15;
  if ( a3 )
  {
    do
    {
      v10 = (__int64)*a2;
      if ( *a2 )
      {
        if ( v9 != v17
          || (v11 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&v14,
                      v9 + 1),
              v9 = v15,
              v11 >= 0) )
        {
          v15 = ++v9;
          v12 = (char *)v14 + 8 * v9 - 8;
          if ( v12 )
          {
            *v12 = v10;
            v9 = v15;
          }
        }
      }
      ++a2;
      --v8;
    }
    while ( v8 );
  }
  v18 = a4;
  if ( v9 > 1 )
  {
    pv = 0LL;
    v13 = v9 >> 1;
    if ( !is_mul_ok(v13, 8uLL)
      || (int)CTCoAllocPolicy::Realloc(&pv, (v13 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v13, &pv) < 0 )
    {
      goto LABEL_14;
    }
    CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
      (__int64)&v14,
      (__int64)&v18,
      0LL,
      v15);
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  CAutoColorization::_ProcessColorBuckets(this, &v14);
LABEL_14:
  if ( v14 )
    CoTaskMemFree(v14);
}
