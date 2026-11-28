/*
 * XREFs of TcpEnumerateBoundEndpoints @ 0x1C00EB90C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007AF3C (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceEndpoint @ 0x1C0079ED8 (TcpDereferenceEndpoint.c)
 *     DereferenceAssignmentArray @ 0x1C0079F08 (DereferenceAssignmentArray.c)
 *     InetBeginEnumeratePortPool @ 0x1C007C130 (InetBeginEnumeratePortPool.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     INETADDR_SETANY @ 0x1C00EACAC (INETADDR_SETANY.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00EC100 (TcpGetPortPoolInCurrentCompartment.c)
 *     InetContinueEnumeratePortPool @ 0x1C01A5270 (InetContinueEnumeratePortPool.c)
 */

__int64 __fastcall TcpEnumerateBoundEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r15
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rbx
  KSPIN_LOCK *v14; // rcx
  KIRQL v15; // al
  __int64 v16; // r10
  KIRQL v17; // si
  __int64 v18; // rax
  int Value; // r9d
  __int128 *v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  PKSPIN_LOCK v24; // rbx
  __int64 v25; // rax
  _QWORD *v26; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  _QWORD *v30; // [rsp+50h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-50h]

  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v11 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)&v29);
  if ( v11 )
  {
    while ( 1 )
    {
      v13 = v11 - 112;
      v14 = (KSPIN_LOCK *)(v11 - 112);
      if ( *a5 == a4 )
        break;
      v15 = KeAcquireSpinLockRaiseToDpc(v14);
      v16 = *(_QWORD *)(v13 + 96);
      v17 = v15;
      v18 = *(_QWORD *)(v13 + 88);
      if ( v18 )
      {
        v21 = *(_QWORD *)(v18 + 16);
        v20 = *(__int128 **)v21;
        Value = *(_DWORD *)(v21 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v20 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(v16 + 24) != 23 )
          v20 = (__int128 *)&in4addr_any;
      }
      INETADDR_SETSOCKADDR(*(_WORD *)(v16 + 24), a1 + 56LL * (unsigned int)*a5, v20, Value, *(_WORD *)(v13 + 106));
      *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v13 + 96) + 24LL);
      INETADDR_SETANY(a1 + 56LL * (unsigned int)*a5 + 28);
      if ( a2 )
      {
        memset((void *)(a2 + 32LL * (unsigned int)*a5), 0, 0x20uLL);
        *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v13 + 32));
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v13 + 56);
        *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v13 + 64);
      }
      if ( a3 )
      {
        *(_BYTE *)(a3 + 16LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v13 + 177) & 0x40) == 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5) = 100;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 8) = 0;
        *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 12) = 6;
      }
      ++*a5;
      KeReleaseSpinLock((PKSPIN_LOCK)v13, v17);
      TcpDereferenceEndpoint(v13, v22, v23);
      v11 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, &v29);
      if ( !v11 )
        return v11 != 0 ? 0x105 : 0;
    }
    TcpDereferenceEndpoint((__int64)v14, v10, v12);
    v24 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)v24 + 2) )
      ;
    v25 = v29;
    v26 = v30;
    *v30 = v29;
    if ( v25 && (v25 & 3) == 0 )
      *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v26;
    DereferenceAssignmentArray((__int64)v24);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v11 != 0 ? 0x105 : 0;
}
