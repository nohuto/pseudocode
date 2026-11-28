/*
 * XREFs of SystemTimeToTzSpecificLocalTimeEx @ 0x1800E7310
 * Callers:
 *     GetLocalTime @ 0x180019F40 (GetLocalTime.c)
 * Callees:
 *     AddTimeZoneRules @ 0x180003928 (AddTimeZoneRules.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180019CC0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     FileTimeToSystemTime @ 0x18001A010 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x18001C860 (SystemTimeToFileTime.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001DBF0 (RtlpGetDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

BOOL __cdecl SystemTimeToTzSpecificLocalTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  BOOL v6; // ebx
  WORD wDay; // dx
  __int64 v9; // r8
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  __int64 v12; // r9
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  _OWORD *v22; // rcx
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  _BYTE *v33; // rcx
  WORD wYear; // di
  unsigned __int16 v35; // dx
  WORD v36; // r8
  _BYTE *v37; // rdx
  __int16 v38; // r8
  int i; // edx
  struct _FILETIME FileTime; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v41[64]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v42; // [rsp+130h] [rbp+30h]
  _BYTE v43[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v44; // [rsp+1ECh] [rbp+ECh]
  char v45; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v46[432]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v47[432]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v6 = 0;
  if ( !SystemTimeToFileTime(lpUniversalTime, &FileTime)
    || !RtlpGetDynamicTimeZoneInformation((__int64)lpTimeZoneInformation, (__int64)v43) )
  {
    return 0;
  }
  if ( ((GetDynamicTimeZoneInformationCacheForYear((__int64)v43, lpUniversalTime->wYear),
         memset_0(v41, 0, 0x108uLL),
         lpUniversalTime->wMonth == 1)
     && (wDay = lpUniversalTime->wDay, wDay == 1)
     || lpUniversalTime->wMonth == 12 && (wDay = lpUniversalTime->wDay, wDay == 31))
    && !v45
    && v44 )
  {
    v9 = 3LL;
    v10 = v46;
    v11 = v43;
    v12 = 3LL;
    do
    {
      v13 = v11[1];
      *v10 = *v11;
      v14 = v11[2];
      v10[1] = v13;
      v15 = v11[3];
      v10[2] = v14;
      v16 = v11[4];
      v10[3] = v15;
      v17 = v11[5];
      v10[4] = v16;
      v18 = v11[6];
      v10[5] = v17;
      v19 = v11[7];
      v11 += 8;
      v10[6] = v18;
      v10 += 8;
      *(v10 - 1) = v19;
      --v12;
    }
    while ( v12 );
    v20 = v11[1];
    *v10 = *v11;
    v21 = v11[2];
    v22 = v43;
    v10[1] = v20;
    v10[2] = v21;
    v23 = v47;
    do
    {
      v24 = v22[1];
      *v23 = *v22;
      v25 = v22[2];
      v23[1] = v24;
      v26 = v22[3];
      v23[2] = v25;
      v27 = v22[4];
      v23[3] = v26;
      v28 = v22[5];
      v23[4] = v27;
      v29 = v22[6];
      v23[5] = v28;
      v30 = v22[7];
      v22 += 8;
      v23[6] = v29;
      v23 += 8;
      *(v23 - 1) = v30;
      --v9;
    }
    while ( v9 );
    v31 = v22[1];
    *v23 = *v22;
    v32 = v22[2];
    v23[1] = v31;
    v23[2] = v32;
    if ( lpUniversalTime->wMonth == 1 && wDay == 1 )
    {
      v33 = v46;
      wYear = lpUniversalTime->wYear - 1;
      v35 = wYear;
    }
    else
    {
      wYear = lpUniversalTime->wYear;
      v33 = v47;
      v35 = wYear + 1;
    }
    GetDynamicTimeZoneInformationCacheForYear((__int64)v33, v35);
    if ( !(unsigned int)AddTimeZoneRules((__int64)v41, (__int64)v46, wYear, 1u) )
      return 0;
    v36 = wYear + 1;
    v37 = v47;
  }
  else
  {
    v36 = lpUniversalTime->wYear;
    v37 = v43;
  }
  if ( !(unsigned int)AddTimeZoneRules((__int64)v41, (__int64)v37, v36, 1u) )
    return 0;
  v38 = 0;
  for ( i = v41[0]; v38 < v42; ++v38 )
  {
    i = v41[4 * v38];
    if ( *(__int64 *)&FileTime < *(_QWORD *)&v41[4 * v38 + 2] )
      break;
  }
  *(_QWORD *)&FileTime -= 600000000LL * i;
  LOBYTE(v6) = FileTimeToSystemTime(&FileTime, lpLocalTime);
  return v6;
}
