/*
 * XREFs of RawBindEndpointInspectComplete @ 0x1C008DFB0
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C008DDA0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C008B16C (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C01513C0 (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rdx
  ADDRESS_FAMILY *v9; // rax
  int v10; // eax
  int v11; // r8d
  int v12; // ecx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int128 v17; // [rsp+38h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+48h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-1h] BYREF
  __int128 v20; // [rsp+78h] [rbp+17h] BYREF
  __int64 v21; // [rsp+88h] [rbp+27h] BYREF
  __int128 v22; // [rsp+90h] [rbp+2Fh]
  __int64 v23; // [rsp+A0h] [rbp+3Fh]
  __int128 v24; // [rsp+A8h] [rbp+47h]

  v2 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v12 = *(_DWORD *)(v2 + 24);
    if ( (v12 & 1) != 0 )
    {
      v18.LockQueue.Next = 0LL;
      *(_DWORD *)(v2 + 24) = v12 & 0xFFFFFFFE;
      v18.LockQueue.Lock = 0LL;
      *(_QWORD *)&v18.OldIrql = 0LL;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v18);
      while ( dword_1C0208458 )
        ;
      v13 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v13 + 8) != v2 + 32 || (v14 = *(_QWORD **)(v2 + 40), *v14 != v2 + 32) )
        __fastfail(3u);
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v18);
      v12 = *(_DWORD *)(v2 + 24);
    }
    *(_QWORD *)(v2 + 120) = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) = v12 & 0xFFFFFFEF;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 56);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v8 = *(_DWORD *)(v2 + 24) >> 4;
      LOBYTE(v8) = (*(_DWORD *)(v2 + 24) & 0x10) != 0;
      v9 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                               *(_QWORD *)(v2 + 56),
                               v8,
                               *(_QWORD *)(v2 + 112),
                               0LL);
      v17 = (unsigned __int64)v9;
      WORD4(v17) = SOCKADDR_SIZE(*v9);
      v10 = *(_DWORD *)(v2 + 64);
      v20 = v17;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v11, v2, v10, (__int64)&v20);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  if ( *(_QWORD *)(a1 + 32) )
  {
    v15 = *(_QWORD *)(a1 + 40);
    v23 = *(_QWORD *)(a1 + 32);
    v22 = 0LL;
    v21 = *(_QWORD *)(v15 + 40);
    v16 = *(_QWORD *)(v15 + 48);
    v24 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v16 + 160))(&v21);
  }
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 && v5 != *(_QWORD *)(v2 + 56) )
    InetDereferenceAf(v5);
  v6 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((char *)v6);
  return FsbFree(a1);
}
