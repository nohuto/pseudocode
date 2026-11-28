/*
 * XREFs of ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1805631F8
 * Callers:
 *     ?IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z @ 0x18056313C (-IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1805631F8 (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QEAAXXZ @ 0x180505A44 (-Next@SearchKeyIterator@@QEAAXXZ.c)
 *     ?IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z @ 0x1805631BC (-IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1805631F8 (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

__int64 __fastcall MeasureEditDistanceHelper(
        int a1,
        int a2,
        unsigned __int8 a3,
        __int128 *a4,
        SearchKeyIterator *a5,
        char a6)
{
  __int128 v6; // xmm0
  char v8; // r13
  int v10; // edi
  int v12; // ebx
  int v13; // r12d
  __int128 v14; // xmm2
  __int64 v15; // xmm3_8
  __int64 v16; // r8
  char v17; // r10
  unsigned __int8 v18; // r10
  char v19; // r9
  __int64 v20; // xmm1_8
  int v21; // eax
  __int64 v22; // xmm1_8
  __int128 v23; // xmm0
  int v24; // eax
  __int128 v26; // [rsp+30h] [rbp-B9h] BYREF
  __int64 v27; // [rsp+40h] [rbp-A9h]
  __int128 v28; // [rsp+48h] [rbp-A1h] BYREF
  SearchKeyIterator *v29; // [rsp+58h] [rbp-91h]
  __int128 v30; // [rsp+60h] [rbp-89h]
  __int128 v31; // [rsp+70h] [rbp-79h]
  __int128 v32; // [rsp+80h] [rbp-69h] BYREF
  __int64 v33; // [rsp+90h] [rbp-59h]
  __int128 v34; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-39h]
  __int128 v36; // [rsp+C0h] [rbp-29h] BYREF
  SearchKeyIterator *v37; // [rsp+D0h] [rbp-19h]
  __int128 v38; // [rsp+E0h] [rbp-9h] BYREF
  __int64 v39; // [rsp+F0h] [rbp+7h]
  unsigned __int8 v40; // [rsp+150h] [rbp+67h]
  __int64 v41; // [rsp+158h] [rbp+6Fh]
  SearchKeyIterator *v42; // [rsp+160h] [rbp+77h]

  v6 = *a4;
  v8 = 0;
  v41 = *((_QWORD *)a4 + 2);
  v10 = a2;
  v27 = v41;
  v12 = 0x7FFFFFFF;
  v30 = v6;
  v26 = v6;
  v31 = *(_OWORD *)a5;
  v28 = v31;
  v42 = (SearchKeyIterator *)*((_QWORD *)a5 + 2);
  v29 = v42;
  if ( a2 <= a1 )
  {
    while ( v10 < v12
         && *(_DWORD *)a4 < *((_DWORD *)a4 + 4)
         && *((_DWORD *)a4 + 1)
         && *(_DWORD *)a5 < *((_DWORD *)a5 + 4)
         && *((_DWORD *)a5 + 1) )
    {
      v13 = a3 + 1;
      if ( SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, a5) )
      {
        v14 = v30;
        v8 = 0;
        v15 = v41;
      }
      else
      {
        if ( v8 )
        {
          if ( !SearchKeyIterator::IsEqual(a5, (const struct SearchKeyIterator *)&v26)
            || !SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, (const struct SearchKeyIterator *)&v28) )
          {
            v10 += v13;
          }
          v8 = 0;
        }
        else
        {
          v10 += v13;
          v8 = 1;
        }
        v14 = *a4;
        v15 = *((_QWORD *)a4 + 2);
        v31 = *(_OWORD *)a5;
        v28 = v31;
        v42 = (SearchKeyIterator *)*((_QWORD *)a5 + 2);
        v29 = v42;
        v30 = v14;
        v26 = v14;
        v41 = v15;
        v27 = v15;
      }
      SearchKeyIterator::Next((SearchKeyIterator *)a4);
      SearchKeyIterator::Next(a5);
      v18 = v17 ^ 1;
      v40 = v18;
      if ( !v19 )
      {
        if ( (a6 & 1) != 0 )
        {
          v20 = *((_QWORD *)a5 + 2);
          LOBYTE(v16) = v18;
          v32 = *(_OWORD *)a5;
          v33 = v20;
          v34 = v14;
          v35 = v15;
          v21 = MeasureEditDistanceHelper(
                  (unsigned int)a1,
                  (unsigned int)v10,
                  v16,
                  &v34,
                  &v32,
                  1,
                  v26,
                  *((_QWORD *)&v26 + 1),
                  v27);
          if ( v21 == v10 )
          {
            if ( v12 >= v21 )
              v12 = v21;
            break;
          }
          v18 = v40;
          if ( v21 > v10 && v21 <= a1 && v12 >= v21 )
            v12 = v21;
        }
        if ( (a6 & 2) != 0 )
        {
          v22 = *((_QWORD *)a4 + 2);
          v36 = v31;
          LOBYTE(v16) = v18;
          v37 = v42;
          v23 = *a4;
          v39 = v22;
          v38 = v23;
          v24 = MeasureEditDistanceHelper(
                  (unsigned int)a1,
                  (unsigned int)v10,
                  v16,
                  &v38,
                  &v36,
                  2,
                  v26,
                  *((_QWORD *)&v26 + 1),
                  v27);
          if ( v24 == v10 )
          {
            if ( v12 >= v24 )
              v12 = v24;
            break;
          }
          if ( v24 > v10 && v24 <= a1 && v12 >= v24 )
            v12 = v24;
        }
      }
      a6 = 3;
      if ( v10 > a1 )
        break;
      a3 = v40;
    }
  }
  if ( (*(_DWORD *)a5 >= *((_DWORD *)a5 + 4) || !*((_DWORD *)a5 + 1))
    && (*(_DWORD *)a4 < *((_DWORD *)a4 + 4) && *((_DWORD *)a4 + 1) || !v10) )
  {
    v10 = a1 + 1;
  }
  if ( v10 >= v12 )
    return (unsigned int)v12;
  return (unsigned int)v10;
}
