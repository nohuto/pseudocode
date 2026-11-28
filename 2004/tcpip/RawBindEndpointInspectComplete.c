/*
 * XREFs of RawBindEndpointInspectComplete @ 0x1C008AA20
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C008A7E0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C008E488 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C011EDE0 (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rcx
  int v9; // edx
  ADDRESS_FAMILY *v10; // rax
  int v11; // eax
  int v12; // r8d
  int v13; // ecx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int128 v19; // [rsp+38h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+48h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-1h] BYREF
  __int128 v22; // [rsp+78h] [rbp+17h] BYREF
  __int64 v23; // [rsp+88h] [rbp+27h] BYREF
  __int128 v24; // [rsp+90h] [rbp+2Fh]
  __int64 v25; // [rsp+A0h] [rbp+3Fh]
  __int128 v26; // [rsp+A8h] [rbp+47h]

  v2 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v13 = *(_DWORD *)(v2 + 24);
    if ( (v13 & 1) != 0 )
    {
      *(_DWORD *)(v2 + 24) = v13 & 0xFFFFFFFE;
      memset(&v20, 0, sizeof(v20));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v20);
      while ( dword_1C02044A8 )
        ;
      v14 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v14 + 8) != v2 + 32 || (v15 = *(_QWORD **)(v2 + 40), *v15 != v2 + 32) )
        __fastfail(3u);
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      v16 = *(_DWORD *)(v2 + 64);
      if ( (!v16 || v16 == 17) && !--dword_1C0206F34 )
      {
        _interlockedbittestandreset(&UroDisabledMask, 6u);
        _InterlockedIncrement(&UdpUsoEpoch);
      }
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
      v9 = *(_DWORD *)(v2 + 24) >> 4;
      LOBYTE(v9) = (*(_DWORD *)(v2 + 24) & 0x10) != 0;
      v10 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v2 + 56), v9, *(_QWORD *)(v2 + 112), 0);
      v19 = (unsigned __int64)v10;
      WORD4(v19) = SOCKADDR_SIZE(*v10);
      v11 = *(_DWORD *)(v2 + 64);
      v22 = v19;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v12, v2, v11, (__int64)&v22);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    v17 = *(_QWORD *)(a1 + 40);
    v25 = *(_QWORD *)(a1 + 32);
    v24 = 0LL;
    v23 = *(_QWORD *)(v17 + 40);
    v18 = *(_QWORD *)(v17 + 48);
    v26 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v18 + 152))(&v23);
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 && v6 != *(_QWORD *)(v2 + 56) )
    InetDereferenceAf(v6, v5);
  v7 = *(volatile signed __int32 **)(a1 + 8);
  if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)v7);
  return FsbFree(a1);
}
