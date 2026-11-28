/*
 * XREFs of UdpContinueSetDestinationEndpoint @ 0x1C006BD1C
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x1C006BB18 (UdpSetDestinationEndpoint.c)
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C0115AC4 (UdpSetDestinationOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall UdpContinueSetDestinationEndpoint(
        unsigned __int16 *SpinLock,
        _DWORD *a2,
        KSPIN_LOCK a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int8 a6)
{
  KSPIN_LOCK v10; // r13
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  KSPIN_LOCK v14; // r12
  __int64 v15; // r14
  unsigned int v16; // eax
  KSPIN_LOCK v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rdx
  KSPIN_LOCK v20; // rbx
  __int64 v21; // rax
  _QWORD v22[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v23[5]; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v25[6]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v26[18]; // [rsp+A0h] [rbp-60h] BYREF

  v10 = 0LL;
  memset(v26, 0, 0x88uLL);
  if ( a2 )
  {
    memset(v23, 0, sizeof(v23));
    v23[1] = 0LL;
    v23[2] = v26;
    v23[4] = *((_QWORD *)SpinLock + 8);
    v11 = *(_QWORD *)(a3 + 48);
    v23[0] = a2;
    (*(void (__fastcall **)(_QWORD *))(v11 + 88))(v23);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( a2 )
  {
    v10 = *((_QWORD *)SpinLock + 32);
    v12 = a5;
    v13 = SpinLock[60];
    *((_DWORD *)SpinLock + 63) = HIDWORD(v26[15]);
    *((_QWORD *)SpinLock + 32) = v26[14];
    *((_DWORD *)SpinLock + 62) = a2[3] ^ (*((__int64 (__fastcall **)(_QWORD, __int64, __int64))UdpRssHash + 1))(
                                           *(unsigned __int16 *)(a3 + 24),
                                           v13,
                                           v12);
  }
  v14 = *((_QWORD *)SpinLock + 30);
  v15 = *((_QWORD *)SpinLock + 33);
  *((_QWORD *)SpinLock + 30) = a2;
  *((_QWORD *)SpinLock + 33) = a3;
  if ( a2 )
  {
    v16 = RtlCompute37Hash(
            *((unsigned int *)SpinLock + 69),
            *(_QWORD *)(*(_QWORD *)a2 + 16LL),
            *(unsigned __int16 *)(a3 + 72));
    v17 = *((_QWORD *)SpinLock + 33);
    *((_DWORD *)SpinLock + 68) = v16;
    v18 = RtlCompute37Hash(v16, a2 + 4, *(unsigned __int16 *)(v17 + 72));
    *((_DWORD *)SpinLock + 68) = v18;
    *((_DWORD *)SpinLock + 68) = RtlCompute37Hash(v18, &a5, 2LL);
  }
  if ( a4 && a4 != *((_QWORD *)SpinLock + 12) )
    a4 = _InterlockedExchange64((volatile __int64 *)SpinLock + 12, a4);
  SpinLock[116] = a5;
  *((_DWORD *)SpinLock + 5) ^= (*((_DWORD *)SpinLock + 5) ^ (a6 << 11)) & 0x800;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v10 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(a3 + 48) + 160LL))(v10);
  if ( v14 )
  {
    v22[0] = v14;
    v22[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v15 + 48) + 80LL))(v22);
    if ( v15 != *((_QWORD *)SpinLock + 13) )
      InetDereferenceAf(v15, v19);
  }
  if ( a4 )
  {
    v20 = *((_QWORD *)SpinLock + 13);
    memset(v25, 0, sizeof(v25));
    v25[0] = *(_QWORD *)(v20 + 40);
    v21 = *(_QWORD *)(v20 + 48);
    v25[3] = a4;
    (*(void (__fastcall **)(_QWORD *))(v21 + 184))(v25);
  }
}
