/*
 * XREFs of IppDetectGatewayReachability @ 0x1C00861B4
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C0086110 (IppValidateSettingsOnReconnectWorker.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppIsOffLinkRoute @ 0x1C0086408 (IppIsOffLinkRoute.c)
 *     IppSendNeighborProbe @ 0x1C0086428 (IppSendNeighborProbe.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

char __fastcall IppDetectGatewayReachability(_QWORD *a1)
{
  int v2; // r14d
  __int64 v3; // rdx
  KSPIN_LOCK *v4; // rsi
  unsigned int v5; // ebx
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r12
  _QWORD *PoolWithTagPriority; // rdi
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rsi
  __int64 v19; // r14
  unsigned int i; // esi
  unsigned int v21; // r14d
  __int64 *v22; // r15
  __int64 *v23; // rbx
  __int64 v25; // r8
  KIRQL v26; // [rsp+48h] [rbp-19h]
  unsigned __int16 v27; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-11h]
  __int64 v29; // [rsp+58h] [rbp-9h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v31[32]; // [rsp+68h] [rbp+7h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(*a1 + 40LL);
  v4 = (KSPIN_LOCK *)(*a1 + 192LL);
  v27 = 0;
  v5 = 0;
  v6 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v3 + 184))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v31,
    &v27);
  RtlAcquireScalableReadLock(v4);
  if ( (int)PtGetExactMatch(v4[40], v31, v27, 0LL, &v29) < 0 )
    goto LABEL_32;
  v9 = v29;
  do
  {
    v10 = *(_QWORD *)(v9 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v9 + 48) + 16LL) && (unsigned __int8)IppIsOffLinkRoute(v9, v7, v10, v8) )
      ++v5;
    v9 = v10;
  }
  while ( v29 != v10 );
  if ( v5 )
  {
    v11 = v5;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 8LL * v5, 0x676E7049u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      if ( (int)PtGetExactMatch(v4[40], v31, v27, 0LL, &v29) < 0 )
      {
        RtlReleaseScalableReadLock((__int64)v4, v28, v26);
      }
      else
      {
        v13 = v29;
        v14 = v29;
        do
        {
          v15 = *(_QWORD *)(v14 + 8) - 8LL;
          if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v14 + 48) + 16LL)
            && (unsigned __int8)IppIsOffLinkRoute(v14, v14, v15, v13) )
          {
            v17 = *(_QWORD *)(v16 + 144);
            PoolWithTagPriority[v2] = v17;
            _InterlockedIncrement((volatile signed __int32 *)(v17 + 4));
            v13 = v29;
            ++v2;
          }
          v14 = v15;
        }
        while ( v13 != v15 );
        RtlReleaseScalableReadLock((__int64)v4, v28, v26);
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
          --v11;
        }
        while ( v11 );
      }
      ExFreePoolWithTag(PoolWithTagPriority, 0);
    }
    else
    {
      RtlReleaseScalableReadLock((__int64)v4, v28, v26);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v25,
          L"neighbor list for gateway reachability (IPNG)");
      }
    }
  }
  else
  {
LABEL_32:
    RtlReleaseScalableReadLock((__int64)v4, v28, v26);
  }
  return v6;
}
