/*
 * XREFs of RtlpGetDynamicTimeZoneInformation @ 0x1800101EC
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001190 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     GetTimeZoneInformationForYear @ 0x18000FFE0 (GetTimeZoneInformationForYear.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1801061B0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetSpecificDynamicTimeZoneInformation @ 0x18000CF0C (GetSpecificDynamicTimeZoneInformation.c)
 *     DTZItoRTL_DTZI @ 0x18000D360 (DTZItoRTL_DTZI.c)
 *     StoreTimeZoneCache @ 0x18000FE20 (StoreTimeZoneCache.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x180013AF8 (GetDynamicTimeZoneInformationRaw.c)
 *     FindTimeZoneCache @ 0x180013D60 (FindTimeZoneCache.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall RtlpGetDynamicTimeZoneInformation(__int64 a1, __int64 a2)
{
  _OWORD *v5; // rdx
  __int64 v6; // rdi
  char *v7; // rax
  __int64 v8; // rcx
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
  char *v19; // rcx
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
  char v30[448]; // [rsp+20h] [rbp-1D8h] BYREF

  if ( a1 )
  {
    DTZItoRTL_DTZI(a1, a2);
    v6 = 3LL;
    v7 = v30;
    v8 = 3LL;
    do
    {
      v9 = v5[1];
      *(_OWORD *)v7 = *v5;
      v10 = v5[2];
      *((_OWORD *)v7 + 1) = v9;
      v11 = v5[3];
      *((_OWORD *)v7 + 2) = v10;
      v12 = v5[4];
      *((_OWORD *)v7 + 3) = v11;
      v13 = v5[5];
      *((_OWORD *)v7 + 4) = v12;
      v14 = v5[6];
      *((_OWORD *)v7 + 5) = v13;
      v15 = v5[7];
      v5 += 8;
      *((_OWORD *)v7 + 6) = v14;
      v7 += 128;
      *((_OWORD *)v7 - 1) = v15;
      --v8;
    }
    while ( v8 );
    v16 = v5[1];
    *(_OWORD *)v7 = *v5;
    v17 = v5[2];
    *((_OWORD *)v7 + 1) = v16;
    *((_OWORD *)v7 + 2) = v17;
    if ( !(unsigned int)FindTimeZoneCache(3LL, v30) )
    {
      SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(0, (WCHAR *)(a2 + 172), v30);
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
      v20 = *((_OWORD *)v19 + 1);
      *v18 = *(_OWORD *)v19;
      v21 = *((_OWORD *)v19 + 2);
      v18[1] = v20;
      v22 = *((_OWORD *)v19 + 3);
      v18[2] = v21;
      v23 = *((_OWORD *)v19 + 4);
      v18[3] = v22;
      v24 = *((_OWORD *)v19 + 5);
      v18[4] = v23;
      v25 = *((_OWORD *)v19 + 6);
      v18[5] = v24;
      v26 = *((_OWORD *)v19 + 7);
      v19 += 128;
      v18[6] = v25;
      v18 += 8;
      *(v18 - 1) = v26;
      --v6;
    }
    while ( v6 );
    v27 = *((_OWORD *)v19 + 1);
    *v18 = *(_OWORD *)v19;
    v28 = *((_OWORD *)v19 + 2);
    v18[1] = v27;
    v18[2] = v28;
    *(_BYTE *)(a2 + 428) = *(_BYTE *)(a1 + 428);
    return 1LL;
  }
  return (unsigned int)GetDynamicTimeZoneInformationRaw((PVOID)a2) != -1;
}
