/*
 * XREFs of GetObservanceEnd @ 0x1801DDE18
 * Callers:
 *     ReadObservanceInfo @ 0x1801DE294 (ReadObservanceInfo.c)
 * Callees:
 *     GetTransitionInfo @ 0x1801DD4D0 (GetTransitionInfo.c)
 *     GetDstDataForNextYear @ 0x1801DDC24 (GetDstDataForNextYear.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall GetObservanceEnd(__int128 *a1, __int64 a2, int *a3, int a4, _SYSTEMTIME *a5)
{
  int DstDataForNextYear; // edi
  int v10; // eax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int16 v14; // ax
  int v15; // ebx
  int v16; // ecx
  int v17; // ebx
  FILETIME v18; // rax
  int v20; // [rsp+20h] [rbp-C1h] BYREF
  int v21; // [rsp+24h] [rbp-BDh]
  int v22; // [rsp+28h] [rbp-B9h]
  int v23; // [rsp+2Ch] [rbp-B5h]
  FILETIME FileTime; // [rsp+30h] [rbp-B1h] BYREF
  __int128 v25; // [rsp+40h] [rbp-A1h] BYREF
  __int128 v26; // [rsp+50h] [rbp-91h]
  __int128 v27; // [rsp+60h] [rbp-81h]
  __int128 v28; // [rsp+70h] [rbp-71h]
  __int64 v29; // [rsp+80h] [rbp-61h]
  __int128 v30; // [rsp+90h] [rbp-51h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-41h]
  __int128 v32; // [rsp+B0h] [rbp-31h]
  __int128 v33; // [rsp+C0h] [rbp-21h]
  __int64 v34; // [rsp+D0h] [rbp-11h]
  _QWORD v35[3]; // [rsp+E0h] [rbp-1h] BYREF

  DstDataForNextYear = 0;
  memset_0(a5, 0, 0x114uLL);
  if ( a1[2] != a1[3] )
  {
    v10 = *(_DWORD *)(a2 + 16);
    if ( v10 )
    {
      if ( a4 != 1 )
        goto LABEL_4;
LABEL_16:
      if ( v10 )
      {
        v17 = *a3;
        v18 = (FILETIME)(*(_QWORD *)a2 + 600000000LL * (a3[1] - *a3));
      }
      else
      {
        v17 = a3[1];
        v18 = (FILETIME)(*(_QWORD *)(a2 + 8) + 600000000LL * (*a3 - v17));
      }
LABEL_30:
      FileTime = v18;
      DstDataForNextYear = -2147467259;
      if ( !*(_QWORD *)&v18 || FileTimeToSystemTime(&FileTime, a5 + 16) )
        goto LABEL_32;
      return (unsigned int)DstDataForNextYear;
    }
    if ( !a4 )
      goto LABEL_16;
  }
LABEL_4:
  v11 = a1[1];
  v25 = *a1;
  v12 = a1[2];
  v26 = v11;
  v13 = a1[3];
  v14 = v26;
  v27 = v12;
  v29 = *((_QWORD *)a1 + 8);
  v28 = v13;
  do
  {
    v15 = 0;
    v16 = 1;
    if ( !v14 || v14 == WORD1(v29) )
      v16 = 0;
    if ( v16 )
    {
      DstDataForNextYear = GetDstDataForNextYear((__int16 *)&v25, (__int64)&v30);
      if ( DstDataForNextYear >= 0 && !a4 && v32 == v33 && (_WORD)v31 && (_WORD)v31 != WORD1(v34) )
        v15 = 1;
      v25 = v30;
      v26 = v31;
      v14 = v31;
      v27 = v32;
      v29 = v34;
      v28 = v33;
    }
    else
    {
      LOWORD(v25) = v25 + 1;
    }
  }
  while ( v15 && DstDataForNextYear >= 0 );
  if ( DstDataForNextYear >= 0 )
  {
    if ( v27 == v28 )
    {
      v17 = 0;
LABEL_32:
      *(_DWORD *)&a5[17].wYear = v17;
      return 0;
    }
    DstDataForNextYear = GetTransitionInfo((__int64)&v25, (__int64)v35, (__int64)&v20);
    if ( DstDataForNextYear >= 0 )
    {
      if ( a4 )
      {
        v17 = v20;
        v18 = (FILETIME)(v35[0] + 600000000LL * (v23 - v20));
      }
      else
      {
        v17 = v21;
        v18 = (FILETIME)(v35[1] + 600000000LL * (v22 - v21));
      }
      goto LABEL_30;
    }
  }
  return (unsigned int)DstDataForNextYear;
}
