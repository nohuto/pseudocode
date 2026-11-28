/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C0062E4C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C00F39E0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpNlClientJoinPathComplete @ 0x1C0110EA0 (TcpNlClientJoinPathComplete.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0 (TcpResolveModifiedConnectRequestToPorts.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(PKSPIN_LOCK SpinLock, int a2)
{
  unsigned int v2; // edi
  int v5; // esi
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK v7; // rcx
  KSPIN_LOCK v8; // rdx
  int v9; // eax
  unsigned __int16 v10; // cx
  __int64 result; // rax
  int *v12; // rcx
  __int64 v13; // rax
  int v14; // r14d
  KSPIN_LOCK v15; // rcx
  __int64 v16; // r9
  KSPIN_LOCK v17; // rcx
  __int64 v18; // rax
  KSPIN_LOCK v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  KSPIN_LOCK v22; // rcx
  PKSPIN_LOCK v23; // rcx
  ADDRESS_FAMILY *v24; // r10
  UCHAR v25; // al
  int v26; // edx
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  KSPIN_LOCK v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  _QWORD v32[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v33[14]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v34[2]; // [rsp+110h] [rbp+10h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)SpinLock + 26) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 64);
    }
    else
    {
      v23 = SpinLock + 64;
      *v23 = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v23);
    }
  }
  v5 = -1073741536;
  *((_WORD *)SpinLock + 61) &= ~1u;
  if ( !*((_BYTE *)SpinLock + 501) )
    v5 = a2;
  if ( v5 < 0 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  if ( !TcpIsServerSKU )
  {
    memset(v33, 0, 0x68uLL);
    v33[0] = SpinLock[3];
    v6 = SpinLock[2];
    v33[9] = 0x100000001LL;
    LODWORD(v33[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 96LL))(v33);
    if ( SLODWORD(v33[10]) >= 0 )
      *((_WORD *)SpinLock + 309) |= 8u;
  }
  v7 = SpinLock[63];
  v8 = SpinLock[2];
  *((_WORD *)SpinLock + 313) = *(_WORD *)(v7 + 194);
  v9 = *((_DWORD *)SpinLock + 29) ^ (*((_DWORD *)SpinLock + 29) ^ (32 * *(unsigned __int8 *)(v7 + 240))) & 0x20;
  *((_DWORD *)SpinLock + 29) = v9;
  if ( *(_QWORD *)(v7 + 200) == v8 )
  {
    *((_DWORD *)SpinLock + 29) = v9 & 0xFFFFFFEF;
  }
  else
  {
    v12 = (int *)SpinLock[94];
    v32[2] = 0LL;
    v32[0] = *(_QWORD *)(v8 + 40);
    v13 = *(_QWORD *)(v8 + 48);
    v14 = *v12;
    v32[1] = v12;
    (*(void (__fastcall **)(_QWORD *))(v13 + 256))(v32);
    v15 = SpinLock[2];
    v16 = *(_QWORD *)(v15 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16
                                      + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v15);
    }
    v17 = SpinLock[63];
    v18 = *(_QWORD *)(v17 + 200);
    if ( *(_QWORD *)(v17 + 216) == v18 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 16), 1LL);
      v17 = SpinLock[63];
    }
    v19 = *(_QWORD *)(v17 + 200);
    *((_DWORD *)SpinLock + 29) |= 0x10u;
    SpinLock[2] = v19;
    v31 = 0LL;
    v30 = 0LL;
    v29 = *(_QWORD *)(v19 + 40);
    v20 = *(_QWORD *)(v19 + 48);
    LODWORD(v31) = v14;
    v21 = (*(__int64 (__fastcall **)(__int64 *))(v20 + 248))(&v29);
    v22 = v30;
    if ( v21 < 0 )
      v22 = 0LL;
    SpinLock[94] = v22;
    if ( !v22 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v34[0] = SpinLock;
        v34[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(SpinLock[63] + 156));
        v25 = SOCKADDR_SIZE(*v24);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v34,
          v25,
          v28,
          v26,
          v27,
          0,
          0,
          v14,
          (char)SpinLock);
      }
      v5 = -1073741564;
    }
  }
  if ( v5 < 0 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  v10 = 556;
  if ( *(_WORD *)(SpinLock[2] + 24) == 23 )
    v10 = 1240;
  *((_DWORD *)SpinLock + 41) = v10 - 20;
  result = *(_BYTE *)(SpinLock[63] + 192)
         ? TcpResolveModifiedConnectRequestToPorts(SpinLock)
         : TcpResolveConnectRequestToPorts(SpinLock);
  v2 = result;
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  return result;
}
