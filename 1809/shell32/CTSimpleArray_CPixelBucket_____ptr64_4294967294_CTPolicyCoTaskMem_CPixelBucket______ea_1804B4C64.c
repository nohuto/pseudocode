/*
 * XREFs of CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804B4C64
 * Callers:
 *     CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804B4B78 (CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpl.c)
 * Callees:
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804B4F48 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 */

__int64 __fastcall CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r13
  unsigned __int64 v8; // r12
  __int64 result; // rax
  char v10; // di
  __int64 v11; // rsi
  char *v12; // rbx
  __int64 v13; // rbp
  char *v14; // r15
  unsigned __int64 v15; // [rsp+70h] [rbp+8h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v15 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v8 = v4;
  result = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = &v7[v6];
  do
  {
    v13 = result + 1;
    v14 = &v7[8 * result];
    if ( (int)CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
                a2,
                *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v11),
                *(_QWORD *)v12) <= 0 )
    {
      memmove_0(v14, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v11++), 8uLL);
      if ( v11 == v15 )
        v10 = 1;
    }
    else
    {
      memmove_0(v14, v12, 8uLL);
      ++v8;
      v12 += 8;
      if ( v8 == a4 )
      {
        memcpy_0(&v7[8 * v13], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v11), 8 * (a4 - v13));
        v10 = 1;
      }
    }
    result = v13;
  }
  while ( !v10 );
  return result;
}
