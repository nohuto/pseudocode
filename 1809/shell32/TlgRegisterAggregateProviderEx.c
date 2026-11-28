/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1800A8490
 * Callers:
 *     ATL_DllMain @ 0x1800A8CC0 (ATL_DllMain.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1800CB928 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     DestroyAggregateSession @ 0x1804F9CF8 (DestroyAggregateSession.c)
 */

TLG_STATUS TlgRegisterAggregateProviderEx()
{
  void *v0; // rax
  unsigned __int64 v1; // rbx
  PTP_TIMER ThreadpoolTimer; // rax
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
  NTSTATUS v27; // eax
  signed int v28; // edi
  __int64 v29; // rax
  GUID v30; // xmm0
  __int64 *v31; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v0 = malloc(0x168uLL);
  v1 = (unsigned __int64)v0;
  if ( v0 )
    memset_0(v0, 0, 0x168uLL);
  if ( v1
    && (InitializeSRWLock((PSRWLOCK)(v1 + 264)),
        ThreadpoolTimer = CreateThreadpoolTimer(FlushTimerCallbackUserMode, (PVOID)v1, 0LL),
        (*(_QWORD *)(v1 + 344) = ThreadpoolTimer) != 0LL) )
  {
    *(_QWORD *)(v1 + 328) = &hProvider;
    *(_QWORD *)(v1 + 312) = 0LL;
    *(_QWORD *)(v1 + 320) = 0LL;
    v3 = *((__m128i *)EventInformation - 1);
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
         + (unsigned __int8)(v1 >> 4));
    v21 = 1025 * ((v20 ^ (v20 >> 6)) + (unsigned __int8)(v1 >> 12));
    v22 = 1025 * ((v21 ^ (v21 >> 6)) + (unsigned __int8)(v1 >> 20));
    v23 = 1025 * ((v22 ^ (v22 >> 6)) + (unsigned __int8)(v1 >> 28));
    v24 = 1025 * ((v23 ^ (v23 >> 6)) + (unsigned __int8)(v1 >> 36));
    v25 = 1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v1 >> 44));
    *(_DWORD *)(v1 + 352) = 32769
                          * ((9
                            * (((1025
                               * ((v1 >> 60)
                                + ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v1 >> 52))) ^ ((1025
                                                                                                 * ((v25 ^ (v25 >> 6))
                                                                                                  + (unsigned __int8)(v1 >> 52))) >> 6)))) >> 6) ^ (1025 * ((v1 >> 60) + ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v1 >> 52))) ^ ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v1 >> 52))) >> 6)))))) ^ ((9 * (((1025 * ((v1 >> 60) + ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v1 >> 52))) ^ ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v1 >> 52))) >> 6)))) >> 6) ^ (1025 * ((v1 >> 60) + ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v1 >> 52))) ^ ((1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v1 >> 52))) >> 6)))))) >> 11))
                          % 0x927C0
                          + 600000;
    v26 = (GUID)*((_OWORD *)EventInformation - 1);
    qword_180677998 = v1;
    qword_180677990 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
    ProviderId = v26;
    v27 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &hProvider, &RegHandle);
    v28 = v27;
    if ( v27 )
    {
      if ( v27 > 0 )
        v28 = (unsigned __int16)v27 | 0x80070000;
      if ( v28 < 0 )
      {
        DestroyAggregateSession((void *)v1);
        return v28;
      }
    }
    else
    {
      EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
    }
    AcquireSRWLockExclusive(&stru_18067B310);
    v29 = qword_18067B318;
    if ( !qword_18067B318 )
    {
      v30 = (GUID)*((_OWORD *)off_1806776E0 - 1);
      qword_180677708 = 0LL;
      qword_180677700 = (__int64)TlgAggregateInternalProviderCallback;
      ProviderId = v30;
      if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1806776D8, &qword_1806776F8) )
        EtwEventSetInformation(qword_1806776F8, (EVENT_INFO_CLASS)2, off_1806776E0, *(unsigned __int16 *)off_1806776E0);
      v29 = qword_18067B318;
    }
    v31 = &qword_18067B318;
    if ( v29 )
    {
      while ( *(int **)(v29 + 328) != &hProvider )
      {
        v31 = (__int64 *)(v29 + 336);
        v29 = *(_QWORD *)(v29 + 336);
        if ( !v29 )
          goto LABEL_12;
      }
    }
    else
    {
LABEL_12:
      *v31 = v1;
    }
    ReleaseSRWLockExclusive(&stru_18067B310);
    return 0;
  }
  else
  {
    DestroyAggregateSession((void *)v1);
    return TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, 0LL, 0LL);
  }
}
