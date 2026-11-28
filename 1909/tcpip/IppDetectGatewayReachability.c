/*
 * XREFs of IppDetectGatewayReachability @ 0x1C009487C
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00947B0 (IppValidateSettingsOnReconnectWorker.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppSendNeighborProbe @ 0x1C00861B0 (IppSendNeighborProbe.c)
 *     IppIsOffLinkRoute @ 0x1C0086228 (IppIsOffLinkRoute.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

char __fastcall IppDetectGatewayReachability(_QWORD *a1)
{
  int v2; // r14d
  __int64 v3; // rdx
  KSPIN_LOCK *v4; // rsi
  unsigned int v5; // ebx
  char v6; // r13
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r12
  __int64 *PoolWithTagPriority; // rdi
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rsi
  __int64 v19; // r14
  unsigned int i; // esi
  unsigned int v21; // r14d
  __int64 *v22; // r15
  __int64 *v23; // rbx
  char v25; // [rsp+48h] [rbp-19h]
  unsigned __int16 v26; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-11h]
  __int64 v28; // [rsp+58h] [rbp-9h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v30[32]; // [rsp+68h] [rbp+7h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(*a1 + 40LL);
  v4 = (KSPIN_LOCK *)(*a1 + 192LL);
  v26 = 0;
  v5 = 0;
  Interval.QuadPart = 0LL;
  v6 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v3 + 168))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v30,
    &v26);
  RtlAcquireScalableReadLock(v4);
  if ( (int)PtGetExactMatch(v4[40], v30, v26, 0LL, &v28) < 0 )
    goto LABEL_25;
  v8 = v28;
  do
  {
    v7 = *(_QWORD *)(v8 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v8 + 48) + 16LL) && IppIsOffLinkRoute(v8) )
      ++v5;
    v8 = v7;
  }
  while ( v28 != v7 );
  if ( v5 )
  {
    v9 = v5;
    PoolWithTagPriority = (__int64 *)ExAllocatePoolWithTagPriority(
                                       (POOL_TYPE)512,
                                       8LL * v5,
                                       0x676E7049u,
                                       LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      if ( (int)PtGetExactMatch(v4[40], v30, v26, 0LL, &v28) < 0 )
      {
        LOBYTE(v12) = v25;
        RtlReleaseScalableReadLock(v4, v27, v12);
      }
      else
      {
        v13 = v28;
        v14 = v28;
        do
        {
          v15 = *(_QWORD *)(v14 + 8) - 8LL;
          if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v14 + 48) + 16LL) && IppIsOffLinkRoute(v14) )
          {
            v17 = *(_QWORD *)(v16 + 144);
            PoolWithTagPriority[v2] = v17;
            _InterlockedIncrement((volatile signed __int32 *)(v17 + 4));
            v13 = v28;
            ++v2;
          }
          v14 = v15;
        }
        while ( v13 != v15 );
        LOBYTE(v15) = v25;
        RtlReleaseScalableReadLock(v4, v27, v15);
        v6 = 0;
        v18 = PoolWithTagPriority;
        v19 = v5;
        do
        {
          IppSendNeighborProbe(*v18++);
          --v19;
        }
        while ( v19 );
        for ( i = 0; i < 2; ++i )
        {
          Interval.QuadPart = -5000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          v21 = 0;
          v22 = PoolWithTagPriority;
          do
          {
            if ( IppResolveNeighbor(*v22, 0LL, 0, 0) )
            {
              v6 = 1;
              goto LABEL_21;
            }
            ++v21;
            ++v22;
          }
          while ( v21 < v5 );
        }
LABEL_21:
        v23 = PoolWithTagPriority;
        do
        {
          IppDereferenceNeighbor(*v23++);
          --v9;
        }
        while ( v9 );
      }
      ExFreePoolWithTag(PoolWithTagPriority, 0);
    }
    else
    {
      LOBYTE(v11) = v25;
      RtlReleaseScalableReadLock(v4, v27, v11);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  else
  {
LABEL_25:
    LOBYTE(v7) = v25;
    RtlReleaseScalableReadLock(v4, v27, v7);
  }
  return v6;
}
