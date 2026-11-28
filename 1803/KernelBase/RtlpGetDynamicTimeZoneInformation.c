/*
 * XREFs of RtlpGetDynamicTimeZoneInformation @ 0x18001DBF0
 * Callers:
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180003800 (TzSpecificLocalTimeToSystemTimeEx.c)
 *     GetTimeZoneInformationForYear @ 0x18001DB60 (GetTimeZoneInformationForYear.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800E7310 (SystemTimeToTzSpecificLocalTimeEx.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x180019EE4 (GetDynamicTimeZoneInformationRaw.c)
 *     FindTimeZoneCache @ 0x18001BFA4 (FindTimeZoneCache.c)
 *     StoreTimeZoneCache @ 0x18001C704 (StoreTimeZoneCache.c)
 *     DTZItoRTL_DTZI @ 0x1800210BC (DTZItoRTL_DTZI.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800214E4 (GetSpecificDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

_BOOL8 __fastcall RtlpGetDynamicTimeZoneInformation(__int64 a1, __int64 a2)
{
  __int64 v5; // rdi
  _OWORD *v6; // rcx
  _OWORD *v7; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  _OWORD *v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  ULONG SpecificDynamicTimeZoneInformation; // eax
  _QWORD v30[56]; // [rsp+20h] [rbp-1D8h] BYREF

  if ( a1 )
  {
    DTZItoRTL_DTZI(a1, a2);
    v5 = 3LL;
    v6 = v30;
    v7 = (_OWORD *)a2;
    v8 = 3LL;
    do
    {
      v9 = v7[1];
      *v6 = *v7;
      v10 = v7[2];
      v6[1] = v9;
      v11 = v7[3];
      v6[2] = v10;
      v12 = v7[4];
      v6[3] = v11;
      v13 = v7[5];
      v6[4] = v12;
      v14 = v7[6];
      v6[5] = v13;
      v15 = v7[7];
      v7 += 8;
      v6[6] = v14;
      v6 += 8;
      *(v6 - 1) = v15;
      --v8;
    }
    while ( v8 );
    v16 = v7[1];
    *v6 = *v7;
    v17 = v7[2];
    v6[1] = v16;
    v6[2] = v17;
    if ( !(unsigned int)FindTimeZoneCache(3u, v30) )
    {
      SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(0, (PCWSTR)(a2 + 172), v30);
      if ( SpecificDynamicTimeZoneInformation )
      {
        RtlSetLastWin32Error(SpecificDynamicTimeZoneInformation);
        return 0LL;
      }
      StoreTimeZoneCache(3u, v30);
    }
    v18 = (_OWORD *)a2;
    v19 = v30;
    do
    {
      v20 = v19[1];
      *v18 = *v19;
      v21 = v19[2];
      v18[1] = v20;
      v22 = v19[3];
      v18[2] = v21;
      v23 = v19[4];
      v18[3] = v22;
      v24 = v19[5];
      v18[4] = v23;
      v25 = v19[6];
      v18[5] = v24;
      v26 = v19[7];
      v19 += 8;
      v18[6] = v25;
      v18 += 8;
      *(v18 - 1) = v26;
      --v5;
    }
    while ( v5 );
    v27 = v19[1];
    *v18 = *v19;
    v28 = v19[2];
    v18[1] = v27;
    v18[2] = v28;
    *(_BYTE *)(a2 + 428) = *(_BYTE *)(a1 + 428);
    return 1LL;
  }
  return (unsigned int)GetDynamicTimeZoneInformationRaw((PVOID)a2) != -1;
}
