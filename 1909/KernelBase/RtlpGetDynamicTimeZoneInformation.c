/*
 * XREFs of RtlpGetDynamicTimeZoneInformation @ 0x18001A874
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001660 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     GetTimeZoneInformationForYear @ 0x18001D260 (GetTimeZoneInformationForYear.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800FB820 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x18001A3E0 (GetDynamicTimeZoneInformationRaw.c)
 *     FindTimeZoneCache @ 0x18001A64C (FindTimeZoneCache.c)
 *     StoreTimeZoneCache @ 0x18001D2F8 (StoreTimeZoneCache.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800760D8 (GetSpecificDynamicTimeZoneInformation.c)
 *     DTZItoRTL_DTZI @ 0x18007B0B4 (DTZItoRTL_DTZI.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall RtlpGetDynamicTimeZoneInformation(__int64 a1, __int64 a2)
{
  _OWORD *v5; // rdx
  __int64 v6; // rdi
  _OWORD *v7; // rax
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
    v6 = 3LL;
    v7 = v30;
    v8 = 3LL;
    do
    {
      v9 = v5[1];
      *v7 = *v5;
      v10 = v5[2];
      v7[1] = v9;
      v11 = v5[3];
      v7[2] = v10;
      v12 = v5[4];
      v7[3] = v11;
      v13 = v5[5];
      v7[4] = v12;
      v14 = v5[6];
      v7[5] = v13;
      v15 = v5[7];
      v5 += 8;
      v7[6] = v14;
      v7 += 8;
      *(v7 - 1) = v15;
      --v8;
    }
    while ( v8 );
    v16 = v5[1];
    *v7 = *v5;
    v17 = v5[2];
    v7[1] = v16;
    v7[2] = v17;
    if ( !(unsigned int)FindTimeZoneCache(3u, v30) )
    {
      SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(0, (PCWSTR)(a2 + 172), v30);
      if ( SpecificDynamicTimeZoneInformation )
      {
        RtlSetLastWin32Error(SpecificDynamicTimeZoneInformation);
        return 0LL;
      }
      StoreTimeZoneCache(3LL, v30);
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
      --v6;
    }
    while ( v6 );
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
