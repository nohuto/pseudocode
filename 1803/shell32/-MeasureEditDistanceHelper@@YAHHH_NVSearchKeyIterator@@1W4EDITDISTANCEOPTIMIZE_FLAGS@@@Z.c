/*
 * XREFs of ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1804BB194
 * Callers:
 *     ?IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z @ 0x1804BB0E4 (-IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1804BB194 (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QEAAXXZ @ 0x180468F88 (-Next@SearchKeyIterator@@QEAAXXZ.c)
 *     ?IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z @ 0x1804BB15C (-IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1804BB194 (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

__int64 __fastcall MeasureEditDistanceHelper(
        int a1,
        int a2,
        unsigned __int8 a3,
        __int128 *a4,
        struct SearchKeyIterator *a5,
        char a6)
{
  struct SearchKeyIterator *v7; // rcx
  int v9; // edi
  int v10; // ebx
  __int64 v11; // xmm3_8
  __int128 v12; // xmm2
  __int128 v13; // xmm0
  SearchKeyIterator *v14; // r9
  __int64 v15; // r8
  __int128 *v16; // r9
  char v17; // r10
  unsigned __int8 v18; // r10
  char v19; // r11
  __int64 v20; // rcx
  __int64 v21; // xmm1_8
  int v22; // eax
  __int64 v23; // xmm1_8
  __int128 v24; // xmm0
  int v25; // eax
  __int64 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int128 v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int128 v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h]
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-50h]
  __int128 v38; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-30h]
  __int128 v40; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-10h]
  char v43; // [rsp+138h] [rbp+38h]
  unsigned __int8 v44; // [rsp+140h] [rbp+40h]

  v43 = 0;
  v7 = a5;
  v9 = a2;
  v10 = 0x7FFFFFFF;
  v30 = *a4;
  v28 = *((_QWORD *)a4 + 2);
  v31 = v28;
  v32 = *(_OWORD *)a5;
  v29 = *((_QWORD *)a5 + 2);
  v33 = v29;
  if ( a2 <= a1 )
  {
    while ( v9 < v10
         && *(_DWORD *)a4 < *((_DWORD *)a4 + 4)
         && *((_DWORD *)a4 + 1)
         && *(_DWORD *)v7 < *((_DWORD *)v7 + 4)
         && *((_DWORD *)v7 + 1) )
    {
      LODWORD(v27) = a3 + 1;
      if ( SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, v7) )
      {
        v12 = v30;
        v11 = v28;
        v43 = 0;
      }
      else
      {
        if ( v43 )
        {
          if ( !SearchKeyIterator::IsEqual(a5, (const struct SearchKeyIterator *)&v30)
            || !SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, (const struct SearchKeyIterator *)&v32) )
          {
            v9 += v27;
          }
          v43 = 0;
        }
        else
        {
          v9 += v27;
          v43 = 1;
        }
        v11 = *((_QWORD *)a4 + 2);
        v12 = *a4;
        v28 = v11;
        v30 = *a4;
        v13 = *(_OWORD *)a5;
        v31 = v11;
        v32 = v13;
        v29 = *((_QWORD *)a5 + 2);
        v33 = v29;
      }
      SearchKeyIterator::Next((SearchKeyIterator *)a4);
      SearchKeyIterator::Next(v14);
      v18 = v17 ^ 1;
      v44 = v18;
      if ( !v19 )
      {
        v20 = (unsigned int)a1;
        if ( (a6 & 1) != 0 )
        {
          v21 = *((_QWORD *)v16 + 2);
          LOBYTE(v15) = v18;
          v34 = *v16;
          v35 = v21;
          v36 = v12;
          v37 = v11;
          v22 = MeasureEditDistanceHelper((unsigned int)a1, (unsigned int)v9, v15, &v36, &v34, 1, v27, v28, v29);
          if ( v22 == v9 )
          {
            v7 = a5;
            if ( v10 >= v22 )
              v10 = v22;
            break;
          }
          v20 = (unsigned int)a1;
          v18 = v44;
          if ( v22 > v9 && v22 <= a1 && v10 >= v22 )
            v10 = v22;
        }
        if ( (a6 & 2) != 0 )
        {
          v23 = *((_QWORD *)a4 + 2);
          v38 = v32;
          LOBYTE(v15) = v18;
          v39 = v29;
          v24 = *a4;
          v41 = v23;
          v40 = v24;
          v25 = MeasureEditDistanceHelper(v20, (unsigned int)v9, v15, &v40, &v38, 2, v27, v28, v29);
          if ( v25 == v9 )
          {
            v7 = a5;
            if ( v10 >= v25 )
              v10 = v25;
            break;
          }
          if ( v25 > v9 && v25 <= a1 && v10 >= v25 )
            v10 = v25;
        }
      }
      v7 = a5;
      a6 = 3;
      if ( v9 > a1 )
        break;
      a3 = v44;
    }
  }
  if ( (*(_DWORD *)v7 >= *((_DWORD *)v7 + 4) || !*((_DWORD *)v7 + 1))
    && (*(_DWORD *)a4 < *((_DWORD *)a4 + 4) && *((_DWORD *)a4 + 1) || !v9) )
  {
    v9 = a1 + 1;
  }
  if ( v9 >= v10 )
    return (unsigned int)v10;
  return (unsigned int)v9;
}
