/*
 * XREFs of SystemTimeToTzSpecificLocalTimeEx @ 0x180001190
 * Callers:
 *     GetLocalTime @ 0x180013B50 (GetLocalTime.c)
 * Callees:
 *     AddTimeZoneRules @ 0x18000143C (AddTimeZoneRules.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800101EC (RtlpGetDynamicTimeZoneInformation.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180013528 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800138CC (GetDynamicTimeZoneInformationCacheForYear.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x180013C14 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

BOOL __cdecl SystemTimeToTzSpecificLocalTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  __int64 v6; // r8
  _BYTE *v7; // rdx
  __int16 v8; // r8
  int i; // edx
  WORD wDay; // dx
  __int64 v12; // r8
  _OWORD *v13; // rax
  _OWORD *v14; // rcx
  __int64 v15; // r9
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  int wYear; // ebx
  _BYTE *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v41[64]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v42; // [rsp+130h] [rbp+30h]
  _BYTE v43[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v44; // [rsp+1ECh] [rbp+ECh]
  char v45; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v46[432]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v47[432]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpUniversalTime, &v39, 0LL)
    && (unsigned int)RtlpGetDynamicTimeZoneInformation(lpTimeZoneInformation, v43) )
  {
    GetDynamicTimeZoneInformationCacheForYear(v43, lpUniversalTime->wYear);
    memset_0(v41, 0, 0x108uLL);
    if ( (lpUniversalTime->wMonth == 1 && (wDay = lpUniversalTime->wDay, wDay == 1)
       || lpUniversalTime->wMonth == 12 && (wDay = lpUniversalTime->wDay, wDay == 31))
      && !v45
      && v44 )
    {
      v12 = 3LL;
      v13 = v46;
      v14 = v43;
      v15 = 3LL;
      do
      {
        v16 = v14[1];
        *v13 = *v14;
        v17 = v14[2];
        v13[1] = v16;
        v18 = v14[3];
        v13[2] = v17;
        v19 = v14[4];
        v13[3] = v18;
        v20 = v14[5];
        v13[4] = v19;
        v21 = v14[6];
        v13[5] = v20;
        v22 = v14[7];
        v14 += 8;
        v13[6] = v21;
        v13 += 8;
        *(v13 - 1) = v22;
        --v15;
      }
      while ( v15 );
      v23 = v14[1];
      *v13 = *v14;
      v24 = v14[2];
      v25 = v43;
      v13[1] = v23;
      v13[2] = v24;
      v26 = v47;
      do
      {
        v27 = v25[1];
        *v26 = *v25;
        v28 = v25[2];
        v26[1] = v27;
        v29 = v25[3];
        v26[2] = v28;
        v30 = v25[4];
        v26[3] = v29;
        v31 = v25[5];
        v26[4] = v30;
        v32 = v25[6];
        v26[5] = v31;
        v33 = v25[7];
        v25 += 8;
        v26[6] = v32;
        v26 += 8;
        *(v26 - 1) = v33;
        --v12;
      }
      while ( v12 );
      v34 = v25[1];
      *v26 = *v25;
      v35 = v25[2];
      v26[1] = v34;
      v26[2] = v35;
      if ( lpUniversalTime->wMonth == 1 && wDay == 1 )
      {
        wYear = lpUniversalTime->wYear;
        v37 = v46;
        LOWORD(wYear) = wYear - 1;
        v38 = (unsigned __int16)wYear;
      }
      else
      {
        wYear = lpUniversalTime->wYear;
        v37 = v47;
        v38 = (unsigned int)(wYear + 1);
      }
      GetDynamicTimeZoneInformationCacheForYear(v37, v38);
      if ( !(unsigned int)AddTimeZoneRules(v41, v46, (unsigned __int16)wYear, 1LL) )
        return 0;
      v6 = (unsigned int)(wYear + 1);
      v7 = v47;
    }
    else
    {
      v6 = lpUniversalTime->wYear;
      v7 = v43;
    }
    if ( (unsigned int)AddTimeZoneRules(v41, v7, v6, 1LL) )
    {
      v8 = 0;
      for ( i = v41[0]; v8 < v42; ++v8 )
      {
        i = v41[4 * v8];
        if ( v39 < *(_QWORD *)&v41[4 * v8 + 2] )
          break;
      }
      v40 = 600000000LL * i;
      v39 -= v40;
      if ( (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&v39, lpLocalTime, &v40) )
        return 1;
    }
  }
  return 0;
}
