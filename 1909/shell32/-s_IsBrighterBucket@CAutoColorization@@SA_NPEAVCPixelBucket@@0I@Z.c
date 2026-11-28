/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1804BC0F8
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804B6CC8 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B9C54 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  int v7; // r10d
  int v8; // edi
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // dl
  bool v11; // cc
  unsigned __int8 v12; // cl
  int v13; // ebx
  unsigned __int8 v14; // dl
  int v15; // r11d
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // dl
  unsigned __int8 v18; // cl
  int v19; // r9d
  unsigned __int8 v20; // dl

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
          v7 = (unsigned __int8)(int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6)) | ((((unsigned __int8)(int)(*(double *)a1 / (double)*((int *)a1 + 6)) << 8) | (unsigned __int8)(int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6))) << 8);
          v8 = (unsigned __int8)(int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6)) | ((((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8) | (unsigned __int8)(int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6))) << 8);
          v9 = BYTE1(v7);
          if ( BYTE1(v7) <= (unsigned __int8)v7 )
            v9 = v7;
          v10 = v9;
          v11 = BYTE2(v7) <= v9;
          v12 = BYTE1(v7);
          if ( !v11 )
            v10 = BYTE2(v7);
          v13 = v10;
          if ( BYTE1(v7) >= (unsigned __int8)v7 )
            v12 = v7;
          v14 = v12;
          if ( BYTE2(v7) < v12 )
            v14 = BYTE2(v7);
          v15 = v14;
          v16 = BYTE1(v8);
          if ( BYTE1(v8) <= (unsigned __int8)v8 )
            v16 = v8;
          v17 = v16;
          v11 = BYTE2(v8) <= v16;
          v18 = BYTE1(v8);
          if ( !v11 )
            v17 = BYTE2(v8);
          if ( BYTE1(v8) >= (unsigned __int8)v8 )
            v18 = v8;
          v19 = v17;
          v20 = v18;
          if ( BYTE2(v8) < v18 )
            v20 = BYTE2(v8);
          return v13 - v15 > v19 - v20;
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
