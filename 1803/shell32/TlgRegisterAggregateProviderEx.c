/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x18008DED0
 * Callers:
 *     ATL_DllMain @ 0x180091B34 (ATL_DllMain.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1800996B0 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     DestroyAggregateSession @ 0x18048457C (DestroyAggregateSession.c)
 */

TLG_STATUS TlgRegisterAggregateProviderEx()
{
  void *v0; // rax
  unsigned __int64 v1; // rbx
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int v3; // eax
  unsigned __int64 v4; // rdx
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  GUID v16; // xmm0
  NTSTATUS v17; // eax
  signed int v18; // esi
  __int64 v19; // rax
  GUID v20; // xmm0
  __int64 *v21; // rcx
  unsigned __int64 v23; // [rsp+20h] [rbp-28h]
  GUID ProviderId; // [rsp+28h] [rbp-20h] BYREF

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
    v3 = 0;
    v4 = 0LL;
    v23 = v1 >> 4;
    ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
    do
    {
      v5 = 1025 * (v3 + *((unsigned __int8 *)&ProviderId.Data1 + v4));
      v6 = 1025 * (*((unsigned __int8 *)&ProviderId.Data1 + v4 + 1) + (v5 ^ (v5 >> 6)));
      v7 = 1025 * (*((unsigned __int8 *)&ProviderId.Data1 + v4 + 2) + (v6 ^ (v6 >> 6)));
      v8 = *((unsigned __int8 *)&ProviderId.Data1 + v4 + 3) + (v7 ^ (v7 >> 6));
      v4 += 4LL;
      v3 = ((unsigned int)(1025 * v8) >> 6) ^ (1025 * v8);
    }
    while ( v4 < 0x10 );
    v9 = 1025
       * (BYTE1(v23) + ((1025 * (v3 + (unsigned __int8)(v1 >> 4))) ^ ((1025 * (v3 + (unsigned __int8)(v1 >> 4))) >> 6)));
    v10 = 1025 * (BYTE2(v23) + (v9 ^ (v9 >> 6)));
    v11 = 1025 * (BYTE3(v23) + (v10 ^ (v10 >> 6)));
    v12 = 1025 * (BYTE4(v23) + (v11 ^ (v11 >> 6)));
    v13 = 1025 * (BYTE5(v23) + (v12 ^ (v12 >> 6)));
    v14 = 1025 * (BYTE6(v23) + (v13 ^ (v13 >> 6)));
    v15 = 9 * (((1025 * (HIBYTE(v23) + (v14 ^ (v14 >> 6)))) >> 6) ^ (1025 * (HIBYTE(v23) + (v14 ^ (v14 >> 6)))));
    *(_DWORD *)(v1 + 352) = 32769 * (v15 ^ (v15 >> 11)) % 0x927C0 + 600000;
    v16 = (GUID)*((_OWORD *)EventInformation - 1);
    qword_1805F8370 = v1;
    qword_1805F8368 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
    ProviderId = v16;
    v17 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &hProvider, &qword_1805F8360);
    v18 = v17;
    if ( v17 )
    {
      if ( v17 > 0 )
        v18 = (unsigned __int16)v17 | 0x80070000;
      if ( v18 < 0 )
      {
        DestroyAggregateSession((void *)v1);
        return v18;
      }
    }
    else
    {
      EtwEventSetInformation(
        qword_1805F8360,
        (EVENT_INFO_CLASS)2,
        EventInformation,
        *(unsigned __int16 *)EventInformation);
    }
    AcquireSRWLockExclusive(&stru_1805FC1A0);
    v19 = qword_1805FC1A8;
    if ( !qword_1805FC1A8 )
    {
      v20 = (GUID)*((_OWORD *)off_1805F8948 - 1);
      qword_1805F8970 = 0LL;
      qword_1805F8968 = (__int64)TlgAggregateInternalProviderCallback;
      ProviderId = v20;
      if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1805F8940, &qword_1805F8960) )
        EtwEventSetInformation(qword_1805F8960, (EVENT_INFO_CLASS)2, off_1805F8948, *(unsigned __int16 *)off_1805F8948);
      v19 = qword_1805FC1A8;
    }
    v21 = &qword_1805FC1A8;
    if ( v19 )
    {
      while ( *(int **)(v19 + 328) != &hProvider )
      {
        v21 = (__int64 *)(v19 + 336);
        v19 = *(_QWORD *)(v19 + 336);
        if ( !v19 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      *v21 = v1;
    }
    ReleaseSRWLockExclusive(&stru_1805FC1A0);
    return 0;
  }
  else
  {
    DestroyAggregateSession((void *)v1);
    return TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, 0LL, 0LL);
  }
}
