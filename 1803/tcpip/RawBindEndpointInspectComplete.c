/*
 * XREFs of RawBindEndpointInspectComplete @ 0x1C0083E50
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C0083C80 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C0117E0C (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // r14
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rcx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // r8d
  int v13; // ecx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int128 v18; // [rsp+38h] [rbp-39h]
  __int128 v19; // [rsp+48h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+58h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v22[6]; // [rsp+88h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v13 = *(_DWORD *)(v2 + 24);
    if ( (v13 & 1) != 0 )
    {
      *(_DWORD *)(v2 + 24) = v13 & 0xFFFFFFFE;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v20);
      while ( dword_1C01E74D8 )
        ;
      v14 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v14 + 8) != v2 + 32 || (v15 = *(_QWORD **)(v2 + 40), *v15 != v2 + 32) )
        __fastfail(3u);
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
      v13 = *(_DWORD *)(v2 + 24);
    }
    *(_QWORD *)(v2 + 120) = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) = v13 & 0xFFFFFFEF;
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
      v10 = *(_DWORD *)(v2 + 24) >> 4;
      LOBYTE(v10) = (*(_DWORD *)(v2 + 24) & 0x10) != 0;
      *(_QWORD *)&v18 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v2 + 56), v10, *(_QWORD *)(v2 + 112), 0LL);
      WORD4(v18) = SOCKADDR_SIZE(*(_WORD *)v18);
      v11 = *(_DWORD *)(v2 + 64);
      v19 = v18;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v12, v2, v11, (__int64)&v19);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    v16 = *(_QWORD *)(a1 + 40);
    memset(v22, 0, sizeof(v22));
    v22[0] = *(_QWORD *)(v16 + 40);
    v17 = *(_QWORD *)(v16 + 48);
    v22[3] = v6;
    (*(void (__fastcall **)(_QWORD *))(v17 + 184))(v22);
  }
  v7 = *(_QWORD *)(a1 + 40);
  if ( v7 && v7 != *(_QWORD *)(v2 + 56) )
    InetDereferenceAf(v7, v5);
  v8 = *(volatile signed __int32 **)(a1 + 8);
  if ( _InterlockedExchangeAdd(v8 + 4, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)v8);
  return FsbFree(a1);
}
