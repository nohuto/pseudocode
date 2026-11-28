/*
 * XREFs of RtlpGetDynamicTimeZoneInformation @ 0x180011D20
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180002320 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     GetTimeZoneInformationForYear @ 0x180011200 (GetTimeZoneInformationForYear.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800FE0A0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetSpecificDynamicTimeZoneInformation @ 0x180010298 (GetSpecificDynamicTimeZoneInformation.c)
 *     DTZItoRTL_DTZI @ 0x180010B28 (DTZItoRTL_DTZI.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x1800127F4 (GetDynamicTimeZoneInformationRaw.c)
 *     FindTimeZoneCache @ 0x180012A7C (FindTimeZoneCache.c)
 *     StoreTimeZoneCache @ 0x180015CC4 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall RtlpGetDynamicTimeZoneInformation(__int64 a1, __int64 a2)
{
  __int64 v5; // rdi
  char *v6; // rcx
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
    v5 = 3LL;
    v6 = v30;
    v7 = (_OWORD *)a2;
    v8 = 3LL;
    do
    {
      v9 = v7[1];
      *(_OWORD *)v6 = *v7;
      v10 = v7[2];
      *((_OWORD *)v6 + 1) = v9;
      v11 = v7[3];
      *((_OWORD *)v6 + 2) = v10;
      v12 = v7[4];
      *((_OWORD *)v6 + 3) = v11;
      v13 = v7[5];
      *((_OWORD *)v6 + 4) = v12;
      v14 = v7[6];
      *((_OWORD *)v6 + 5) = v13;
      v15 = v7[7];
      v7 += 8;
      *((_OWORD *)v6 + 6) = v14;
      v6 += 128;
      *((_OWORD *)v6 - 1) = v15;
      --v8;
    }
    while ( v8 );
    v16 = v7[1];
    *(_OWORD *)v6 = *v7;
    v17 = v7[2];
    *((_OWORD *)v6 + 1) = v16;
    *((_OWORD *)v6 + 2) = v17;
    if ( !(unsigned int)FindTimeZoneCache(3LL, v30) )
    {
      SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(0, (WCHAR *)(a2 + 172), v30);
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
      --v5;
    }
    while ( v5 );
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
