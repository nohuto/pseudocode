/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x180447B0C
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x18044189C (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180445208 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  double v7; // xmm2_8
  unsigned __int8 v8; // r10
  unsigned int v9; // edi
  unsigned int v10; // edx
  unsigned int v11; // edi
  unsigned __int8 v12; // al
  unsigned int v13; // r8d
  unsigned __int8 v14; // r11
  unsigned __int8 v15; // cl
  unsigned __int8 v16; // cl
  unsigned int v17; // r9d
  unsigned __int8 v18; // r10
  unsigned __int8 v19; // cl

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
          v7 = (double)*((int *)a1 + 6);
          v8 = (int)(*((double *)a1 + 2) / v7);
          v9 = v8 | ((((unsigned __int8)(int)(*(double *)a1 / v7) << 8) | (unsigned __int8)(int)(*((double *)a1 + 1) / v7)) << 8);
          v10 = v9 >> 8;
          v11 = HIWORD(v9);
          v12 = v10;
          v13 = (unsigned __int8)(int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6)) | (((unsigned __int8)(int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6)) | ((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8)) << 8);
          if ( (unsigned __int8)v10 <= v8 )
            v12 = v8;
          if ( (unsigned __int8)v11 <= v12 )
          {
            v14 = v10;
            if ( (unsigned __int8)v10 <= v8 )
              v14 = v8;
          }
          else
          {
            v14 = v11;
          }
          v15 = v10;
          if ( (unsigned __int8)v10 >= v8 )
            v15 = v8;
          if ( (unsigned __int8)v11 >= v15 )
          {
            LOBYTE(v11) = v8;
            if ( (unsigned __int8)v10 < v8 )
              LOBYTE(v11) = v10;
          }
          v16 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
          if ( BYTE1(v13) > (unsigned __int8)v13 )
            v16 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          v17 = HIWORD(v13);
          if ( BYTE2(v13) <= v16 )
          {
            v18 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
            if ( BYTE1(v13) > (unsigned __int8)v13 )
              v18 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          }
          else
          {
            v18 = (unsigned int)((unsigned __int8)(int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6)) | (((unsigned __int8)(int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6)) | ((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8)) << 8)) >> 16;
          }
          v19 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
          if ( BYTE1(v13) < (unsigned __int8)v13 )
            v19 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          if ( BYTE2(v13) >= v19 )
          {
            LOBYTE(v17) = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
            if ( BYTE1(v13) < (unsigned __int8)v13 )
              LOBYTE(v17) = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          }
          return v14 - (unsigned __int8)v11 > v18 - (unsigned __int8)v17;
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
