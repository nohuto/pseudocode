/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x18002FDC0
 * Callers:
 *     ATL_DllMain @ 0x18002CDA0 (ATL_DllMain.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x180052AF0 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     DestroyAggregateSession @ 0x1804FA25C (DestroyAggregateSession.c)
 */

TLG_STATUS TlgRegisterAggregateProviderEx()
{
  HANDLE ProcessHeap; // rax
  RTL_SRWLOCK *v1; // rax
  unsigned __int64 v2; // rbx
  PTP_TIMER ThreadpoolTimer; // rax
  __m128i v4; // xmm1
  unsigned int v5; // ecx
  unsigned int v6; // eax
  int v7; // edx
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
  unsigned int v26; // edx
  GUID v27; // xmm0
  NTSTATUS v28; // eax
  signed int v29; // edi
  __int64 v30; // rax
  GUID v31; // xmm0
  __int64 *v32; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProcessHeap = GetProcessHeap();
  v1 = (RTL_SRWLOCK *)HeapAlloc(ProcessHeap, 8u, 0x168uLL);
  v2 = (unsigned __int64)v1;
  if ( v1
    && (InitializeSRWLock(v1 + 33),
        ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)FlushTimerCallbackUserMode, (PVOID)v2, 0LL),
        (*(_QWORD *)(v2 + 344) = ThreadpoolTimer) != 0LL) )
  {
    *(_QWORD *)(v2 + 328) = &hProvider;
    *(_QWORD *)(v2 + 312) = 0LL;
    *(_QWORD *)(v2 + 320) = 0LL;
    v4 = *((__m128i *)EventInformation - 1);
    v5 = 1025 * (unsigned __int8)_mm_cvtsi128_si32(v4);
    v6 = 1025 * ((unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v4, 1)) + (v5 ^ (v5 >> 6)));
    v7 = v6 ^ (v6 >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 2));
    v8 = (1025 * ((unsigned __int8)v6 + v7)) ^ ((1025 * ((unsigned int)(unsigned __int8)v6 + v7)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 3));
    v9 = (1025 * ((unsigned __int8)v6 + v8)) ^ ((1025 * ((unsigned __int8)v6 + v8)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 4));
    v10 = (1025 * ((unsigned __int8)v6 + v9)) ^ ((1025 * ((unsigned __int8)v6 + v9)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 5));
    v11 = (1025 * ((unsigned __int8)v6 + v10)) ^ ((1025 * ((unsigned __int8)v6 + v10)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 6));
    v12 = (1025 * ((unsigned __int8)v6 + v11)) ^ ((1025 * ((unsigned __int8)v6 + v11)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 7));
    v13 = (1025 * ((unsigned __int8)v6 + v12)) ^ ((1025 * ((unsigned __int8)v6 + v12)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 8));
    v14 = (1025 * ((unsigned __int8)v6 + v13)) ^ ((1025 * ((unsigned __int8)v6 + v13)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 9));
    v15 = (1025 * ((unsigned __int8)v6 + v14)) ^ ((1025 * ((unsigned __int8)v6 + v14)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 10));
    v16 = (1025 * ((unsigned __int8)v6 + v15)) ^ ((1025 * ((unsigned __int8)v6 + v15)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 11));
    v17 = (1025 * ((unsigned __int8)v6 + v16)) ^ ((1025 * ((unsigned __int8)v6 + v16)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 12));
    v18 = (1025 * ((unsigned __int8)v6 + v17)) ^ ((1025 * ((unsigned __int8)v6 + v17)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 13));
    v19 = (1025 * ((unsigned __int8)v6 + v18)) ^ ((1025 * ((unsigned __int8)v6 + v18)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 14));
    v20 = (1025 * ((unsigned __int8)v6 + v19)) ^ ((1025 * ((unsigned __int8)v6 + v19)) >> 6);
    LOBYTE(v6) = _mm_cvtsi128_si32(_mm_srli_si128(v4, 15));
    v21 = 1025
        * ((((1025 * ((unsigned __int8)v6 + v20)) >> 6) ^ (1025 * ((unsigned __int8)v6 + v20)))
         + (unsigned __int8)(v2 >> 4));
    v22 = 1025 * ((v21 ^ (v21 >> 6)) + (unsigned __int8)(v2 >> 12));
    v23 = 1025 * ((v22 ^ (v22 >> 6)) + (unsigned __int8)(v2 >> 20));
    v24 = 1025 * ((v23 ^ (v23 >> 6)) + (unsigned __int8)(v2 >> 28));
    v25 = 1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v2 >> 36));
    v26 = 1025 * ((v25 ^ (v25 >> 6)) + (unsigned __int8)(v2 >> 44));
    *(_DWORD *)(v2 + 352) = 32769
                          * ((9
                            * (((1025
                               * ((v2 >> 60)
                                + ((1025 * ((v26 ^ (v26 >> 6)) + (unsigned __int8)(v2 >> 52))) ^ ((1025
                                                                                                 * ((v26 ^ (v26 >> 6))
                                                                                                  + (unsigned __int8)(v2 >> 52))) >> 6)))) >> 6) ^ (1025 * ((v2 >> 60) + ((1025 * ((v26 ^ (v26 >> 6)) + (unsigned __int8)(v2 >> 52))) ^ ((1025 * ((v26 ^ (v26 >> 6)) + (unsigned __int8)(v2 >> 52))) >> 6)))))) ^ ((9 * (((1025 * ((v2 >> 60) + ((1025 * ((v26 ^ (v26 >> 6)) + (unsigned __int8)(v2 >> 52))) ^ ((1025 * ((v26 ^ (v26 >> 6)) + (unsigned __int8)(v2 >> 52))) >> 6)))) >> 6) ^ (1025 * ((v2 >> 60) + ((1025 * ((v26 ^ (v26 >> 6)) + (unsigned __int8)(v2 >> 52))) ^ ((1025 * ((v26 ^ (v26 >> 6)) + (unsigned __int8)(v2 >> 52))) >> 6)))))) >> 11))
                          % 0x927C0
                          + 600000;
    v27 = (GUID)*((_OWORD *)EventInformation - 1);
    qword_18067AB98 = v2;
    qword_18067AB90 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
    ProviderId = v27;
    v28 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &hProvider, &qword_18067AB88);
    v29 = v28;
    if ( v28 )
    {
      if ( v28 > 0 )
        v29 = (unsigned __int16)v28 | 0x80070000;
      if ( v29 < 0 )
      {
        DestroyAggregateSession((LPVOID)v2);
        return v29;
      }
    }
    else
    {
      EtwEventSetInformation(
        qword_18067AB88,
        (EVENT_INFO_CLASS)2,
        EventInformation,
        *(unsigned __int16 *)EventInformation);
    }
    AcquireSRWLockExclusive(&SRWLock);
    v30 = qword_18067E638;
    if ( !qword_18067E638 )
    {
      v31 = (GUID)*((_OWORD *)off_18067A888 - 1);
      qword_18067A8B0 = 0LL;
      qword_18067A8A8 = (__int64)TlgAggregateInternalProviderCallback;
      ProviderId = v31;
      if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &CallbackContext, &RegHandle) )
        EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, off_18067A888, *(unsigned __int16 *)off_18067A888);
      v30 = qword_18067E638;
    }
    v32 = &qword_18067E638;
    if ( v30 )
    {
      while ( *(_UNKNOWN **)(v30 + 328) != &hProvider )
      {
        v32 = (__int64 *)(v30 + 336);
        v30 = *(_QWORD *)(v30 + 336);
        if ( !v30 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      *v32 = v2;
    }
    ReleaseSRWLockExclusive(&SRWLock);
    return 0;
  }
  else
  {
    DestroyAggregateSession((LPVOID)v2);
    return TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, 0LL, 0LL);
  }
}
