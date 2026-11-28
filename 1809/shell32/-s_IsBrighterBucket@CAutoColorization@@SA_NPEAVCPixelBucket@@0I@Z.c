/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804BA3E0
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804B4F48 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B7F20 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  unsigned __int8 v7; // r9
  unsigned __int8 v8; // r10
  unsigned __int8 v9; // r8
  double v10; // xmm2_8
  double v11; // xmm0_8
  unsigned __int8 v12; // al
  unsigned int v13; // edx
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // r11
  unsigned int v16; // r9d
  unsigned __int8 v17; // r8
  unsigned int v18; // edx
  unsigned __int8 v19; // al
  unsigned __int8 v20; // cl

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)a1 + 6) )
      {
        if ( MulDiv(*((_DWORD *)a1 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold
          || MulDiv(*((_DWORD *)a2 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold )
        {
          return *((_DWORD *)a1 + 6) > *((_DWORD *)a2 + 6);
        }
        else
        {
          v7 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          v8 = (v7 | ((((unsigned __int8)(int)(*(double *)a1 / (double)*((int *)a1 + 6)) << 8) | (unsigned int)(unsigned __int8)(int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6))) << 8)) >> 16;
          v9 = (int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6));
          v10 = (double)*((int *)a2 + 6);
          v11 = *((double *)a2 + 2) / v10;
          v12 = v9;
          v13 = (unsigned __int8)(int)v11 | ((((unsigned __int8)(int)(*(double *)a2 / v10) << 8) | (unsigned __int8)(int)(*((double *)a2 + 1) / v10)) << 8);
          v14 = (int)v11;
          if ( v9 <= v7 )
            v12 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          v15 = v12;
          if ( v8 > v12 )
            v15 = ((unsigned __int8)(int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6)) | ((((unsigned __int8)(int)(*(double *)a1 / (double)*((int *)a1 + 6)) << 8) | (unsigned int)(unsigned __int8)(int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6))) << 8)) >> 16;
          if ( v9 >= v7 )
            v9 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          if ( v8 >= v9 )
            v8 = v9;
          v16 = v13 >> 8;
          v17 = (int)(*((double *)a2 + 1) / v10);
          if ( v17 <= v14 )
            v17 = (int)v11;
          v18 = HIWORD(v13);
          if ( (unsigned __int8)v18 > v17 )
            v17 = v18;
          v19 = v16;
          if ( (unsigned __int8)v16 >= v14 )
            v19 = (int)v11;
          v20 = v19;
          if ( (unsigned __int8)v18 < v19 )
            v20 = v18;
          return v15 - v8 > v17 - v20;
        }
      }
    }
    else
    {
      return *((_DWORD *)a1 + 6) != 0;
    }
  }
  return result;
}
