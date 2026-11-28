/*
 * XREFs of TcpEnumerateListeners @ 0x1C00F8434
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00F79D4 (TcpEnumerateConnectionType.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0004C20 (TcpDereferenceListener.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     DereferenceAssignmentArray @ 0x1C0064334 (DereferenceAssignmentArray.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     InetBeginEnumeratePortPool @ 0x1C00F2318 (InetBeginEnumeratePortPool.c)
 *     InetContinueEnumeratePortPool @ 0x1C00F2470 (InetContinueEnumeratePortPool.c)
 *     INETADDR_SETANY @ 0x1C00F659C (INETADDR_SETANY.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00F8F30 (TcpGetPortPoolInCurrentCompartment.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r12
  unsigned __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  int Value; // r9d
  __int128 *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // cl
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  KIRQL NewIrql[8]; // [rsp+38h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v25[12]; // [rsp+58h] [rbp-31h] BYREF

  memset(v25, 0, sizeof(v25));
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2, (__int64)v25);
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = v9 - 120;
      NewIrql[0] = 0;
      if ( *a5 == a4 )
        break;
      RtlAcquireReadLock((volatile signed __int32 *)(v10 + 8), NewIrql);
      if ( (*(_DWORD *)(v10 + 28) & 2) != 0 )
      {
        v11 = *(_QWORD *)(v10 + 96);
        v12 = *(_QWORD *)(v10 + 104);
        if ( v11 )
        {
          v15 = *(_QWORD *)(v11 + 16);
          v14 = *(__int128 **)v15;
          Value = *(_DWORD *)(v15 + 8);
        }
        else
        {
          Value = scopeid_unspecified.Value;
          v14 = (__int128 *)&in6addr_any;
          if ( *(_WORD *)(v12 + 24) != 23 )
            v14 = (__int128 *)&in4addr_any;
        }
        INETADDR_SETSOCKADDR(*(_WORD *)(v12 + 24), a1 + 56LL * (unsigned int)*a5, v14, Value, *(_WORD *)(v10 + 114));
        *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v10 + 104) + 24LL);
        INETADDR_SETANY(a1 + 28 + 56LL * (unsigned int)*a5);
        if ( a2 )
        {
          v16 = 32LL * (unsigned int)*a5;
          *(_OWORD *)(v16 + a2) = 0LL;
          *(_OWORD *)(v16 + a2 + 16) = 0LL;
          *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 + 48));
          *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v10 + 64);
          *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v10 + 72);
          if ( (*(_BYTE *)(v10 + 266) & 1) != 0 || (v17 = 1, *(_WORD *)(v10 + 112)) )
            v17 = 0;
          *(_BYTE *)(32LL * (unsigned int)*a5 + a2 + 3) = v17;
        }
        if ( a3 )
        {
          *(_BYTE *)(a3 + 16LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v10 + 265) & 0x10) == 0;
          *(_DWORD *)(a3 + 16LL * (unsigned int)*a5) = 2;
          *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 8) = 0;
          *(_DWORD *)(a3 + 16LL * (unsigned int)*a5 + 12) = 6;
        }
        ++*a5;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
      KeLowerIrql(NewIrql[0]);
      TcpDereferenceListener(v10);
      v9 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64)v25, v18);
      if ( !v9 )
        return v9 != 0 ? 0x105 : 0;
    }
    TcpDereferenceListener(v9 - 120);
    v19 = v25[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25[4], &LockHandle);
    while ( *(_DWORD *)(v19 + 8) )
      ;
    v20 = v25[0];
    v21 = v25[3];
    *(_QWORD *)v25[3] = v25[0];
    if ( v20 && (v20 & 3) == 0 )
      *(_QWORD *)((v20 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v21;
    DereferenceAssignmentArray(v19);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9 != 0 ? 0x105 : 0;
}
