/*
 * XREFs of UdpContinueSetDestinationEndpoint @ 0x1C00CD0FC
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x1C00CCF68 (UdpSetDestinationEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetQueryPathInfoAf @ 0x1C00CD344 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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
  __int64 v11; // r8
  __int64 v12; // rdx
  KSPIN_LOCK v13; // r12
  __int64 v14; // r15
  unsigned int v15; // eax
  KSPIN_LOCK v16; // rcx
  unsigned int v17; // eax
  KSPIN_LOCK v18; // rbx
  __int64 v19; // rax
  _QWORD v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[7]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v23[17]; // [rsp+90h] [rbp-70h] BYREF

  v10 = 0LL;
  memset(v23, 0, sizeof(v23));
  if ( a2 )
    InetQueryPathInfoAf(a3, (_DWORD)a2, 0, (unsigned int)v23, 0LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( a2 )
  {
    v10 = *((_QWORD *)SpinLock + 35);
    v11 = a5;
    v12 = SpinLock[72];
    *((_DWORD *)SpinLock + 69) = HIDWORD(v23[15]);
    *((_QWORD *)SpinLock + 35) = v23[14];
    *((_DWORD *)SpinLock + 68) = a2[3] ^ (*((__int64 (__fastcall **)(_QWORD, __int64, __int64))UdpRssHash + 1))(
                                           *(unsigned __int16 *)(a3 + 24),
                                           v12,
                                           v11);
  }
  v13 = *((_QWORD *)SpinLock + 33);
  v14 = *((_QWORD *)SpinLock + 36);
  *((_QWORD *)SpinLock + 33) = a2;
  *((_QWORD *)SpinLock + 36) = a3;
  if ( a2 )
  {
    v15 = RtlCompute37Hash(
            *((unsigned int *)SpinLock + 75),
            *(_QWORD *)(*(_QWORD *)a2 + 16LL),
            *(unsigned __int16 *)(a3 + 72));
    v16 = *((_QWORD *)SpinLock + 36);
    *((_DWORD *)SpinLock + 74) = v15;
    v17 = RtlCompute37Hash(v15, a2 + 4, *(unsigned __int16 *)(v16 + 72));
    *((_DWORD *)SpinLock + 74) = v17;
    *((_DWORD *)SpinLock + 74) = RtlCompute37Hash(v17, &a5, 2LL);
  }
  if ( a4 && a4 != *((_QWORD *)SpinLock + 12) )
    a4 = _InterlockedExchange64((volatile __int64 *)SpinLock + 12, a4);
  SpinLock[128] = a5;
  *((_DWORD *)SpinLock + 5) ^= (*((_DWORD *)SpinLock + 5) ^ (a6 << 11)) & 0x800;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v10 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(a3 + 48) + 136LL))(v10);
  if ( v13 )
  {
    v20[0] = v13;
    v20[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 48) + 80LL))(v20);
    if ( v14 != *((_QWORD *)SpinLock + 13) )
      InetDereferenceAf(v14);
  }
  if ( a4 )
  {
    v18 = *((_QWORD *)SpinLock + 13);
    memset(v22, 0, 0x30uLL);
    v22[0] = *(_QWORD *)(v18 + 40);
    v19 = *(_QWORD *)(v18 + 48);
    v22[3] = a4;
    (*(void (__fastcall **)(_QWORD *))(v19 + 160))(v22);
  }
}
