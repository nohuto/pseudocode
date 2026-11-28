/*
 * XREFs of CalcClientTimeZoneIdAndBias @ 0x1800E66F4
 * Callers:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800E6C04 (RtlSetClientDynamicTimeZoneInformation.c)
 * Callees:
 *     SystemTimeToFileTime @ 0x18001C860 (SystemTimeToFileTime.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetSystemTime @ 0x180059530 (GetSystemTime.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall CalcClientTimeZoneIdAndBias(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v5; // rbx
  unsigned int v6; // edi
  _TIME_FIELDS v7; // xmm1
  int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v13; // rax
  struct _FILETIME FileTime; // [rsp+20h] [rbp-50h] BYREF
  LARGE_INTEGER v15; // [rsp+28h] [rbp-48h] BYREF
  LARGE_INTEGER v16; // [rsp+30h] [rbp-40h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-38h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+48h] [rbp-28h] BYREF
  _TIME_FIELDS v19; // [rsp+58h] [rbp-18h] BYREF

  v2 = 60 * *(_DWORD *)a1;
  v5 = 10000000LL * v2;
  if ( *(_WORD *)(a1 + 70) && *(_WORD *)(a1 + 154) )
  {
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    v6 = 1;
    v7 = *(_TIME_FIELDS *)(a1 + 152);
    CutoverTimeFields = *(_TIME_FIELDS *)(a1 + 68);
    v19 = v7;
    if ( !RtlCutoverTimeToSystemTime(&CutoverTimeFields, &v16, (PLARGE_INTEGER)&FileTime, 1u)
      || !RtlCutoverTimeToSystemTime(&v19, &v15, (PLARGE_INTEGER)&FileTime, 1u) )
    {
      BaseSetLastNTError(-1073741811);
      return 0xFFFFFFFFLL;
    }
    v8 = *(_DWORD *)(a1 + 168);
    v9 = v5 + v15.QuadPart + 600000000LL * *(_DWORD *)(a1 + 84);
    v10 = v5 + v16.QuadPart + 600000000LL * v8;
    if ( v9 >= v10 )
    {
      if ( *(_QWORD *)&FileTime < v10 || *(_QWORD *)&FileTime >= v9 )
        goto LABEL_11;
    }
    else if ( *(_QWORD *)&FileTime >= v9 && *(_QWORD *)&FileTime < v10 )
    {
LABEL_11:
      v6 = 2;
    }
    if ( v6 != 2 )
      v8 = *(_DWORD *)(a1 + 84);
    v11 = v5 + 600000000LL * v8;
    goto LABEL_17;
  }
  v11 = 10000000LL * v2;
  v6 = 0;
LABEL_17:
  *a2 = v11;
  v13 = HIDWORD(v11);
  a2[2] = v13;
  a2[1] = v13;
  return v6;
}
