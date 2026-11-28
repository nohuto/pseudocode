/*
 * XREFs of ReadObservanceInfo @ 0x18021E558
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x18021D0C8 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     CanCheckPreviousEntry @ 0x18021CF84 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x18021D6CC (GetDstDataForPreviousYear.c)
 *     GetNoDstStart @ 0x18021DAD8 (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x18021DCBC (GetObservanceEnd.c)
 *     GetTransitionInfo @ 0x18021E1A8 (GetTransitionInfo.c)
 */

__int64 __fastcall ReadObservanceInfo(unsigned __int64 *a1, __int64 a2, __int64 a3, int *a4, int *a5, __int64 a6)
{
  int v6; // r13d
  int NoDstStart; // edi
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int128 v21; // xmm2
  __int128 v22; // xmm1
  __int16 v23; // ax
  __int128 v24; // xmm0
  __int64 v25; // rax
  int v26; // edx
  DWORD v27; // edx
  FILETIME v28; // rax
  bool v29; // zf
  int v30; // edx
  int v31; // edx
  FILETIME v32; // rax
  FILETIME v34; // [rsp+30h] [rbp-79h] BYREF
  __int64 v35; // [rsp+38h] [rbp-71h]
  FILETIME FileTime; // [rsp+40h] [rbp-69h] BYREF
  _FILETIME v37; // [rsp+48h] [rbp-61h] BYREF
  __int64 v38; // [rsp+50h] [rbp-59h]
  __int64 v39; // [rsp+58h] [rbp-51h]
  _OWORD v40[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v41; // [rsp+80h] [rbp-29h]
  __int128 v42; // [rsp+90h] [rbp-19h]
  __int64 v43; // [rsp+A0h] [rbp-9h]

  v6 = 0;
  NoDstStart = 0;
  v12 = *(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 48);
  if ( !v12 )
    v12 = *(_QWORD *)(a2 + 40) - *(_QWORD *)(a2 + 56);
  if ( !v12 )
  {
    *a5 = *(_DWORD *)(a2 + 20);
    if ( !a6 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = GetNoDstStart((__int128 *)a2, 1, a6 + 8, &v34);
    if ( NoDstStart < 0 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)a6 = 0;
    if ( *(_WORD *)(a6 + 266) )
      *(_DWORD *)a6 = *a5 - v34.dwLowDateTime;
LABEL_48:
    v17 = 0;
    return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v17, (_SYSTEMTIME *)(a6 + 284));
  }
  v13 = (unsigned int)a4[2];
  v14 = *(_QWORD *)(a3 + 8) + 600000000LL * (_DWORD)v13;
  v15 = *(_QWORD *)a3 + 600000000LL * a4[3];
  if ( v14 > *a1 )
  {
    if ( v15 > *a1 )
      goto LABEL_16;
  }
  else if ( !*(_DWORD *)(a3 + 16) || v15 > *a1 )
  {
    *a5 = a4[1];
    if ( a6 )
    {
      v16 = a4[1] - a4[2];
      *(_DWORD *)a6 = v16;
      NoDstStart = -2147467259;
      *(_DWORD *)(a6 + 4) = 1;
      FileTime = (FILETIME)(*(_QWORD *)(a3 + 8) + -600000000LL * v16);
      if ( FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
      {
        v17 = 1;
        *(_DWORD *)(a6 + 280) = *a5;
        return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v17, (_SYSTEMTIME *)(a6 + 284));
      }
    }
    return (unsigned int)NoDstStart;
  }
  if ( *(_DWORD *)(a3 + 16) || v14 > *a1 )
  {
    *a5 = *a4;
    if ( !a6 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = -2147467259;
    v18 = *a4 - a4[3];
    *(_DWORD *)a6 = v18;
    FileTime = (FILETIME)(*(_QWORD *)a3 + -600000000LL * v18);
    *(_DWORD *)(a6 + 280) = *a5;
    if ( !FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
      return (unsigned int)NoDstStart;
    goto LABEL_48;
  }
LABEL_16:
  v19 = *(unsigned int *)(a3 + 16);
  if ( (_DWORD)v19 )
  {
    if ( v14 <= *a1 )
      return (unsigned int)-2147467259;
  }
  else if ( v15 <= *a1 )
  {
    return (unsigned int)-2147467259;
  }
  if ( !(_DWORD)v19 )
    v13 = (unsigned int)a4[3];
  *a5 = v13;
  if ( a6 )
  {
    if ( (unsigned int)CanCheckPreviousEntry(a2, v19, v13) )
    {
      NoDstStart = GetDstDataForPreviousYear(v20, (__int64)v40);
    }
    else
    {
      v21 = *(_OWORD *)a2;
      v22 = *(_OWORD *)(a2 + 32);
      v23 = _mm_cvtsi128_si32(*(__m128i *)a2);
      v40[1] = *(_OWORD *)(a2 + 16);
      v24 = *(_OWORD *)(a2 + 48);
      v41 = v22;
      *(_QWORD *)&v22 = *(_QWORD *)(a2 + 64);
      v40[0] = v21;
      LOWORD(v40[0]) = v23 - 1;
      v42 = v24;
      v43 = v22;
    }
    if ( NoDstStart >= 0 )
    {
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      NoDstStart = GetTransitionInfo((__int64)v40, &v37, &v34);
      if ( NoDstStart >= 0 )
      {
        v25 = v41 - v42;
        if ( (_QWORD)v41 == (_QWORD)v42 )
          v25 = *((_QWORD *)&v41 + 1) - *((_QWORD *)&v42 + 1);
        if ( v25 )
        {
          v26 = *a5;
          if ( (_DWORD)v39 )
          {
            v27 = v26 - v34.dwHighDateTime;
            v28 = (FILETIME)(*(_QWORD *)&v37 + 10000000LL * (int)(-60 * v27));
          }
          else
          {
            v27 = v26 - v34.dwLowDateTime;
            v6 = 1;
            v28 = (FILETIME)(v38 + 10000000LL * (int)(-60 * v27));
          }
          *(_DWORD *)a6 = v27;
          *(_DWORD *)(a6 + 4) = v6;
          v34 = v28;
          *(_DWORD *)(a6 + 280) = *a5;
          if ( !FileTimeToSystemTime(&v34, (LPSYSTEMTIME)(a6 + 264)) )
            NoDstStart = -2147467259;
        }
        else
        {
          v29 = *(_DWORD *)(a3 + 16) == 0;
          v30 = v39;
          v34.dwLowDateTime = 0;
          *(_DWORD *)(a6 + 4) = v29;
          NoDstStart = GetNoDstStart((__int128 *)a2, v30, a6 + 8, &v34);
          if ( NoDstStart < 0 )
            return (unsigned int)NoDstStart;
          *(_DWORD *)a6 = *a5 - v34.dwLowDateTime;
        }
        if ( NoDstStart >= 0 )
        {
          if ( *(_DWORD *)(a3 + 16) )
          {
            v31 = a4[1];
            v32 = (FILETIME)(*(_QWORD *)(a3 + 8) + 600000000LL * (a4[2] - v31));
          }
          else
          {
            v31 = *a4;
            v32 = (FILETIME)(*(_QWORD *)a3 + 600000000LL * (a4[3] - *a4));
          }
          v34 = v32;
          *(_DWORD *)(a6 + 556) = v31;
          if ( !FileTimeToSystemTime(&v34, (LPSYSTEMTIME)(a6 + 540)) )
            return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)NoDstStart;
}
