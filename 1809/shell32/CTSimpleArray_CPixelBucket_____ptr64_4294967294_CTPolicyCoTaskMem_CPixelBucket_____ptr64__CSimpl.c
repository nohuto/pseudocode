/*
 * XREFs of CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804B4B78
 * Callers:
 *     CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804B4B78 (CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpl.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804B7DCC (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 * Callees:
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804B4B78 (CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpl.c)
 *     CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804B4C64 (CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket______ea_1804B4C64.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804B4F48 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 */

void *__fastcall CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v9; // rbx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (void *)CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
                         a2,
                         *(_QWORD *)(*(_QWORD *)a1 + 8 * a3),
                         *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8));
      if ( (int)result > 0 )
      {
        memmove_0(*(void **)(a1 + 16), (const void *)(*(_QWORD *)a1 + 8 * a3), 8uLL);
        memmove_0((void *)(*(_QWORD *)a1 + 8 * a3), (const void *)(*(_QWORD *)a1 + 8 * a3 + 8), 8uLL);
        return memmove_0((void *)(*(_QWORD *)a1 + 8 * (a3 + 1)), *(const void **)(a1 + 16), 8uLL);
      }
    }
    else
    {
      v9 = a4 >> 1;
      CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      return (void *)CTSimpleArray_CPixelBucket_____ptr64_4294967294_CTPolicyCoTaskMem_CPixelBucket_____ptr64__CSimpleArrayStandardCompareHelper_CPixelBucket_____ptr64__CSimpleArrayStandardMergeHelper_CPixelBucket_____ptr64___::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
                       a1,
                       a2,
                       a3,
                       a4);
    }
  }
  return result;
}
