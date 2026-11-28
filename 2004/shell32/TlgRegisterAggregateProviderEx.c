/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1800916E0
 * Callers:
 *     ATL_DllMain @ 0x180092660 (ATL_DllMain.c)
 * Callees:
 *     CreateTlgAggregateSession @ 0x180091B70 (CreateTlgAggregateSession.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18051A254 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     DestroyAggregateSession @ 0x1805234C8 (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(__int64 a1)
{
  _QWORD *TlgAggregateSession; // rax
  unsigned __int64 v2; // rbx
  __m128i v3; // xmm1
  unsigned int v4; // ecx
  unsigned int v5; // eax
  int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  GUID v26; // xmm0
  signed int v27; // eax
  signed int v28; // edi
  __int64 v29; // rax
  GUID v30; // xmm0
  __int64 *v31; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  LOBYTE(a1) = 1;
  TlgAggregateSession = (_QWORD *)CreateTlgAggregateSession(a1);
  v2 = (unsigned __int64)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1806D41E8);
  TlgAggregateSession[41] = &dword_1806D41E8;
  TlgAggregateSession[39] = 0LL;
  TlgAggregateSession[40] = 0LL;
  v3 = *((__m128i *)off_1806D41F0 - 1);
  v4 = 1025 * (unsigned __int8)_mm_cvtsi128_si32(v3);
  v5 = 1025 * ((unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v3, 1)) + (v4 ^ (v4 >> 6)));
  v6 = v5 ^ (v5 >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 2));
  v7 = (1025 * ((unsigned __int8)v5 + v6)) ^ ((1025 * ((unsigned int)(unsigned __int8)v5 + v6)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 3));
  v8 = (1025 * ((unsigned __int8)v5 + v7)) ^ ((1025 * ((unsigned __int8)v5 + v7)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 4));
  v9 = (1025 * ((unsigned __int8)v5 + v8)) ^ ((1025 * ((unsigned __int8)v5 + v8)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 5));
  v10 = (1025 * ((unsigned __int8)v5 + v9)) ^ ((1025 * ((unsigned __int8)v5 + v9)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 6));
  v11 = (1025 * ((unsigned __int8)v5 + v10)) ^ ((1025 * ((unsigned __int8)v5 + v10)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 7));
  v12 = (1025 * ((unsigned __int8)v5 + v11)) ^ ((1025 * ((unsigned __int8)v5 + v11)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 8));
  v13 = (1025 * ((unsigned __int8)v5 + v12)) ^ ((1025 * ((unsigned __int8)v5 + v12)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 9));
  v14 = (1025 * ((unsigned __int8)v5 + v13)) ^ ((1025 * ((unsigned __int8)v5 + v13)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 10));
  v15 = (1025 * ((unsigned __int8)v5 + v14)) ^ ((1025 * ((unsigned __int8)v5 + v14)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 11));
  v16 = (1025 * ((unsigned __int8)v5 + v15)) ^ ((1025 * ((unsigned __int8)v5 + v15)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 12));
  v17 = (1025 * ((unsigned __int8)v5 + v16)) ^ ((1025 * ((unsigned __int8)v5 + v16)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 13));
  v18 = (1025 * ((unsigned __int8)v5 + v17)) ^ ((1025 * ((unsigned __int8)v5 + v17)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 14));
  v19 = (1025 * ((unsigned __int8)v5 + v18)) ^ ((1025 * ((unsigned __int8)v5 + v18)) >> 6);
  LOBYTE(v5) = _mm_cvtsi128_si32(_mm_srli_si128(v3, 15));
  v20 = 1025
      * ((((1025 * ((unsigned __int8)v5 + v19)) >> 6) ^ (1025 * ((unsigned __int8)v5 + v19)))
       + (unsigned __int8)(v2 >> 4));
  v21 = 1025 * ((v20 ^ (v20 >> 6)) + (unsigned __int8)(v2 >> 12));
  v22 = 1025 * ((v21 ^ (v21 >> 6)) + (unsigned __int8)(v2 >> 20));
  v23 = 1025 * ((v22 ^ (v22 >> 6)) + (unsigned __int8)(v2 >> 28));
  v24 = 1025 * ((v23 ^ (v23 >> 6)) + (unsigned __int8)(v2 >> 36));
  v25 = 1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v2 >> 44));
  *(_DWORD *)(v2 + 352) = 32769
                        * ((9
                          * (((1025
                             * ((v2 >> 60)
                              + ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v2 >> 52))) ^ ((1025
                                                                                               * ((v25 ^ (v25 >> 6))
                                                                                                + (unsigned __int8)(v2 >> 52))) >> 6)))) >> 6) ^ (1025 * ((v2 >> 60) + ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v2 >> 52))) ^ ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v2 >> 52))) >> 6)))))) ^ ((9 * (((1025 * ((v2 >> 60) + ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v2 >> 52))) ^ ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v2 >> 52))) >> 6)))) >> 6) ^ (1025 * ((v2 >> 60) + ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v2 >> 52))) ^ ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v2 >> 52))) >> 6)))))) >> 11))
                        % 0x927C0
                        + 600000;
  v26 = (GUID)*((_OWORD *)off_1806D41F0 - 1);
  qword_1806D4218 = v2;
  qword_1806D4210 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  ProviderId = v26;
  v27 = EventRegister(&ProviderId, tlgEnableCallback, &dword_1806D41E8, &RegHandle);
  v28 = v27;
  if ( v27 )
  {
    if ( v27 > 0 )
      v28 = (unsigned __int16)v27 | 0x80070000;
    if ( v28 < 0 )
    {
      DestroyAggregateSession((LPVOID)v2);
      return (unsigned int)v28;
    }
  }
  else
  {
    EventSetInformation(RegHandle, 2LL, off_1806D41F0, *(unsigned __int16 *)off_1806D41F0);
  }
  AcquireSRWLockExclusive(&stru_1806D89B0);
  v29 = qword_1806D89B8;
  if ( !qword_1806D89B8 )
  {
    v30 = (GUID)*((_OWORD *)off_1806D4300 - 1);
    qword_1806D4328 = 0LL;
    qword_1806D4320 = (__int64)TlgAggregateInternalProviderCallback;
    ProviderId = v30;
    if ( !EventRegister(&ProviderId, tlgEnableCallback, &dword_1806D42F8, &qword_1806D4318) )
      EventSetInformation(qword_1806D4318, 2LL, off_1806D4300, *(unsigned __int16 *)off_1806D4300);
    v29 = qword_1806D89B8;
  }
  v31 = &qword_1806D89B8;
  if ( v29 )
  {
    while ( *(int **)(v29 + 328) != &dword_1806D41E8 )
    {
      v31 = (__int64 *)(v29 + 336);
      v29 = *(_QWORD *)(v29 + 336);
      if ( !v29 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    *v31 = v2;
  }
  ReleaseSRWLockExclusive(&stru_1806D89B0);
  return 0LL;
}
