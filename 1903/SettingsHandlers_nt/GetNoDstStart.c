/*
 * XREFs of GetNoDstStart @ 0x1801F24A4
 * Callers:
 *     ReadObservanceInfo @ 0x1801F2F98 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     CanMoveToPreviousEntry @ 0x1801F1938 (CanMoveToPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x1801F2060 (GetDstDataForPreviousYear.c)
 *     GetTransitionInfo @ 0x1801F2BC0 (GetTransitionInfo.c)
 */

__int64 __fastcall GetNoDstStart(__int128 *a1, int a2, __int64 a3, _DWORD *a4)
{
  int DstDataForPreviousYear; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // ebx
  int v16; // eax
  FILETIME v17; // rax
  int v18; // eax
  FILETIME FileTime; // [rsp+20h] [rbp-A9h] BYREF
  _DWORD v21[2]; // [rsp+28h] [rbp-A1h] BYREF
  int v22; // [rsp+30h] [rbp-99h]
  int v23; // [rsp+34h] [rbp-95h]
  __int128 v24; // [rsp+40h] [rbp-89h] BYREF
  __int128 v25; // [rsp+50h] [rbp-79h]
  __int128 v26; // [rsp+60h] [rbp-69h]
  __int128 v27; // [rsp+70h] [rbp-59h]
  __int64 v28; // [rsp+80h] [rbp-49h]
  __int128 v29; // [rsp+90h] [rbp-39h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-29h]
  __int128 v31; // [rsp+B0h] [rbp-19h]
  __int128 v32; // [rsp+C0h] [rbp-9h]
  __int64 v33; // [rsp+D0h] [rbp+7h]
  _QWORD v34[3]; // [rsp+E0h] [rbp+17h] BYREF

  DstDataForPreviousYear = 0;
  FileTime = 0LL;
  memset_0((void *)a3, 0, 0x114uLL);
  v9 = a1[1];
  v24 = *a1;
  v10 = a1[2];
  v25 = v9;
  v11 = a1[3];
  v26 = v10;
  v28 = *((_QWORD *)a1 + 8);
  v27 = v11;
  do
  {
    v12 = 0;
    if ( (unsigned int)CanMoveToPreviousEntry((__int64)&v24) )
    {
      DstDataForPreviousYear = GetDstDataForPreviousYear((__int64)&v24, (__int64)&v29);
      if ( DstDataForPreviousYear >= 0 )
      {
        v13 = v31 - v32;
        if ( (_QWORD)v31 == (_QWORD)v32 )
          v13 = *((_QWORD *)&v31 + 1) - *((_QWORD *)&v32 + 1);
        if ( v13 || !(unsigned int)CanMoveToPreviousEntry((__int64)&v29) )
          LOWORD(v29) = v30;
        else
          v12 = 1;
      }
      v24 = v29;
      v26 = v31;
      v25 = v30;
      v28 = v33;
      v27 = v32;
    }
    else
    {
      LOWORD(v24) = v24 - 1;
    }
  }
  while ( v12 && DstDataForPreviousYear >= 0 );
  if ( DstDataForPreviousYear >= 0 )
  {
    v14 = v26 - v27;
    if ( (_QWORD)v26 == (_QWORD)v27 )
      v14 = *((_QWORD *)&v26 + 1) - *((_QWORD *)&v27 + 1);
    if ( !v14 )
    {
      v15 = 0;
      *a4 = 0;
LABEL_25:
      *(_DWORD *)(a3 + 272) = v15;
      return 0;
    }
    DstDataForPreviousYear = GetTransitionInfo(&v24, v34, v21);
    if ( DstDataForPreviousYear >= 0 )
    {
      if ( a2 )
      {
        v16 = v23;
        v15 = v21[0];
        *a4 = v23;
        v17 = (FILETIME)(v34[0] + 600000000LL * (v16 - v15));
      }
      else
      {
        v18 = v22;
        v15 = v21[1];
        *a4 = v22;
        v17 = (FILETIME)(v34[1] + 600000000LL * (v18 - v15));
      }
      FileTime = v17;
      DstDataForPreviousYear = -2147467259;
      if ( !*(_QWORD *)&v17 || FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a3 + 256)) )
        goto LABEL_25;
    }
  }
  return (unsigned int)DstDataForPreviousYear;
}
