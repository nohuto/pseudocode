/*
 * XREFs of TcpEnumerateBoundEndpoints @ 0x1C01347CC
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009EFDC (TcpEnumerateConnectionType.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C002BF88 (DereferenceAssignmentArray.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceEndpoint @ 0x1C007FE60 (TcpDereferenceEndpoint.c)
 *     InetBeginEnumeratePortPool @ 0x1C00A0E30 (InetBeginEnumeratePortPool.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     INETADDR_SETANY @ 0x1C0134148 (INETADDR_SETANY.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0134FF0 (TcpGetPortPoolInCurrentCompartment.c)
 *     InetContinueEnumeratePortPool @ 0x1C01BF63C (InetContinueEnumeratePortPool.c)
 */

__int64 __fastcall TcpEnumerateBoundEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r15
  __int64 v10; // rsi
  __int64 v11; // rbx
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // al
  __int64 v14; // r10
  KIRQL v15; // si
  __int64 v16; // rax
  int Value; // r9d
  __int128 *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v25[8]; // [rsp+50h] [rbp-68h] BYREF

  memset(v25, 0, sizeof(v25));
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v10 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)v25);
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = v10 - 112;
      v12 = (KSPIN_LOCK *)(v10 - 112);
      if ( *a5 == a4 )
        break;
      v13 = KeAcquireSpinLockRaiseToDpc(v12);
      v14 = *(_QWORD *)(v11 + 96);
      v15 = v13;
      v16 = *(_QWORD *)(v11 + 88);
      if ( v16 )
      {
        v19 = *(_QWORD *)(v16 + 16);
        v18 = *(__int128 **)v19;
        Value = *(_DWORD *)(v19 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v18 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(v14 + 24) != 23 )
          v18 = (__int128 *)&in4addr_any;
      }
      INETADDR_SETSOCKADDR(*(_WORD *)(v14 + 24), a1 + 56LL * (unsigned int)*a5, v18, Value, *(_WORD *)(v11 + 106));
      *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v11 + 96) + 24LL);
      INETADDR_SETANY(a1 + 56LL * (unsigned int)*a5 + 28);
      if ( a2 )
      {
        memset((void *)(a2 + 32LL * (unsigned int)*a5), 0, 0x20uLL);
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v11 + 32));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v11 + 56);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v11 + 64);
      }
      if ( a3 )
      {
        *(_BYTE *)(a3 + 16LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v11 + 185) & 0x10) == 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5) = 100;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 8) = 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 12) = 6;
      }
      ++*a5;
      KeReleaseSpinLock((PKSPIN_LOCK)v11, v15);
      TcpDereferenceEndpoint(v11);
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v25);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    TcpDereferenceEndpoint((__int64)v12);
    v20 = v25[3];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25[3], &LockHandle);
    while ( *(_DWORD *)(v20 + 8) )
      ;
    v21 = v25[0];
    v22 = v25[2];
    *(_QWORD *)v25[2] = v25[0];
    if ( v21 && (v21 & 3) == 0 )
      *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFFCuLL) + 16) = v22;
    DereferenceAssignmentArray(v20);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v10 != 0 ? 0x105 : 0;
}
