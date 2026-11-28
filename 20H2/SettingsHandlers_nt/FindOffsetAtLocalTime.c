/*
 * XREFs of FindOffsetAtLocalTime @ 0x1801E1234
 * Callers:
 *     GetOffsetAtLocalTime @ 0x1801DF4E8 (GetOffsetAtLocalTime.c)
 * Callees:
 *     GetTransitionInfo @ 0x1801E0F00 (GetTransitionInfo.c)
 *     GetLastRuleOffset @ 0x1801E1084 (GetLastRuleOffset.c)
 *     GetDstDataForPreviousYear @ 0x1801E160C (GetDstDataForPreviousYear.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall FindOffsetAtLocalTime(
        __int64 a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  int TransitionInfo; // esi
  unsigned __int64 v10; // rax
  int v11; // r15d
  unsigned __int64 v12; // r10
  int v13; // r11d
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  BOOL v16; // r12d
  unsigned __int64 v17; // r10
  BOOL v18; // r13d
  unsigned __int64 v19; // r10
  _DWORD *v20; // rax
  unsigned __int16 v21; // ax
  __int128 v23; // [rsp+20h] [rbp-89h] BYREF
  _FILETIME FileTime; // [rsp+30h] [rbp-79h] BYREF
  _DWORD *v25; // [rsp+38h] [rbp-71h]
  __int128 v26; // [rsp+40h] [rbp-69h] BYREF
  __int64 v27; // [rsp+50h] [rbp-59h]
  _BYTE v28[80]; // [rsp+60h] [rbp-49h] BYREF

  v25 = a6;
  if ( *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 56) )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  v26 = 0LL;
  v27 = 0LL;
  v23 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, (__int64)&v26, (__int64)&v23);
  if ( TransitionInfo < 0 )
    return (unsigned int)TransitionInfo;
  SystemTimeToFileTime(a2, &FileTime);
  v10 = *((_QWORD *)&v26 + 1);
  v11 = DWORD2(v23);
  v12 = *((_QWORD *)&v26 + 1);
  v13 = DWORD1(v23);
  v14 = *((_QWORD *)&v26 + 1) + 600000000LL * (DWORD2(v23) - DWORD1(v23));
  v15 = v26 + 600000000LL * (HIDWORD(v23) - (int)v23);
  if ( *((_QWORD *)&v26 + 1) > v14 )
    v12 = *((_QWORD *)&v26 + 1) + 600000000LL * (DWORD2(v23) - DWORD1(v23));
  v16 = 1;
  if ( v12 > *(_QWORD *)&FileTime )
    goto LABEL_14;
  if ( (_DWORD)v27 )
  {
    v17 = v26;
    if ( (unsigned __int64)v26 > v15 )
      v17 = v26 + 600000000LL * (HIDWORD(v23) - (int)v23);
    v18 = v17 > *(_QWORD *)&FileTime;
  }
  else
  {
    v18 = 1;
  }
  if ( !v18 )
  {
LABEL_14:
    v19 = v26;
    if ( (unsigned __int64)v26 > v15 )
      v19 = v26 + 600000000LL * (HIDWORD(v23) - (int)v23);
    if ( v19 > *(_QWORD *)&FileTime )
      goto LABEL_31;
    if ( !(_DWORD)v27 )
    {
      if ( *((_QWORD *)&v26 + 1) > v14 )
        v10 = *((_QWORD *)&v26 + 1) + 600000000LL * (DWORD2(v23) - DWORD1(v23));
      v16 = v10 > *(_QWORD *)&FileTime;
    }
    if ( !v16 )
    {
LABEL_31:
      v21 = *(_WORD *)(a1 + 16);
      if ( !v21 || v21 == *(_WORD *)(a1 + 64) || v21 == *(_WORD *)(a1 + 66) && *(_WORD *)a1 > v21 )
      {
        *a4 = HIDWORD(v27);
      }
      else
      {
        TransitionInfo = GetDstDataForPreviousYear(a1, v28);
        if ( TransitionInfo >= 0 )
          return (unsigned int)GetLastRuleOffset((__int64)v28, a4);
      }
      return (unsigned int)TransitionInfo;
    }
    v13 = v23;
    v10 = v26;
    v11 = HIDWORD(v23);
    v14 = v26 + 600000000LL * (HIDWORD(v23) - (int)v23);
  }
  TransitionInfo = 0;
  if ( v14 > *(_QWORD *)&FileTime )
  {
    if ( *(_QWORD *)&FileTime >= v10 )
    {
      *a4 = v11;
      return 262657;
    }
LABEL_30:
    *a4 = v13;
    return (unsigned int)TransitionInfo;
  }
  if ( v10 <= *(_QWORD *)&FileTime )
    goto LABEL_30;
  v20 = v25;
  *a4 = v11;
  if ( v20 )
    *v20 = v13;
  return 262656;
}
