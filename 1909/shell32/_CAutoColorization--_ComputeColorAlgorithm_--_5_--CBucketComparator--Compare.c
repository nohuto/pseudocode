/*
 * XREFs of _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804B6CC8
 * Callers:
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804B6868 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCo.c)
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1804B6954 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleAr_ea_1804B6954.c)
 * Callees:
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804BC0F8 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 */

__int64 __fastcall CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
        unsigned int *a1,
        struct CPixelBucket *a2,
        struct CPixelBucket *a3)
{
  return CAutoColorization::s_IsBrighterBucket(a2, a3, *a1) ? -1 : 1;
}
