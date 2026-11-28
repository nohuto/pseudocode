/*
 * XREFs of ?Compare@CBucketComparator@@QEBAHPEAUBUCKET@@0@Z @ 0x18043B978
 * Callers:
 *     ??$_MergeSort@VCBucketComparator@@@?$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBUCKET@@@@@@QEAAXAEBVCBucketComparator@@_K1@Z @ 0x18043B748 (--$_MergeSort@VCBucketComparator@@@-$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@P.c)
 *     ??$_MergeThem@VCBucketComparator@@@?$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBUCKET@@@@@@QEAAXAEBVCBucketComparator@@_K1@Z @ 0x18043B82C (--$_MergeThem@VCBucketComparator@@@-$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBucketComparator::Compare(CBucketComparator *this, BUCKET *pBucket1, BUCKET *pBucket2)
{
  _DPA *m_hdpa; // r9
  int v4; // ecx
  int cp; // edx
  _DPA *v6; // rax
  int v7; // r8d
  __int64 result; // rax
  int v9; // edx

  m_hdpa = pBucket1->_dpa.m_hdpa;
  v4 = 0;
  if ( pBucket1->_dpa.m_hdpa )
    cp = m_hdpa->cp;
  else
    cp = 0;
  v6 = pBucket2->_dpa.m_hdpa;
  if ( pBucket2->_dpa.m_hdpa )
    v7 = v6->cp;
  else
    v7 = 0;
  if ( cp == v7 )
    return 0LL;
  if ( m_hdpa )
    v9 = m_hdpa->cp;
  else
    v9 = 0;
  if ( v6 )
    v4 = v6->cp;
  result = 0xFFFFFFFFLL;
  if ( v9 > v4 )
    return 1LL;
  return result;
}
