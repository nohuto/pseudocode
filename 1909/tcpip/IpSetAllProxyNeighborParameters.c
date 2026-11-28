/*
 * XREFs of IpSetAllProxyNeighborParameters @ 0x1C0190A20
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C0099804 (IppFindInterfaceForThread.c)
 *     IppValidatePrefix @ 0x1C00B9D40 (IppValidatePrefix.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppCreateProxyNeighbor @ 0x1C0190BAC (IppCreateProxyNeighbor.c)
 *     IppDestroyProxyNeighbor @ 0x1C0190CA0 (IppDestroyProxyNeighbor.c)
 */

__int64 __fastcall IpSetAllProxyNeighborParameters(__int64 a1)
{
  __int64 v1; // r14
  _BYTE *v3; // rcx
  __int64 v4; // rsi
  unsigned __int16 v5; // dx
  _BYTE *v6; // rbp
  unsigned __int8 v7; // di
  BOOLEAN v8; // al
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v10; // rsi
  volatile signed __int32 *v12; // r14
  __int64 v13; // r8
  unsigned int v14; // ebx
  unsigned int ProxyNeighbor; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_BYTE **)(a1 + 32);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 48) == 4 || *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v6 = (_BYTE *)(v1 + 8);
  v7 = v3 ? *v3 : 8 * v5;
  if ( v7 > 8 * (unsigned __int64)v5
    || !IppValidatePrefix(v1 + 8, v7, v5)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 160))(v1 + 8) != 1 )
  {
    return 3221225485LL;
  }
  if ( *(_WORD *)(v4 + 28) == 23 )
  {
    v8 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v1 + 8));
  }
  else
  {
    if ( *v6 == 127 )
      return 3221225485LL;
    v8 = 0;
  }
  if ( !v8 )
  {
    InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1, (_QWORD *)v1);
    v10 = InterfaceForThread;
    if ( !InterfaceForThread )
      return 3221226021LL;
    v12 = InterfaceForThread + 96;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)InterfaceForThread + 48, &LockHandle);
    while ( *((_DWORD *)v12 + 2) )
      ;
    if ( *(_DWORD *)(a1 + 48) == 1 )
    {
      LOBYTE(v13) = v7;
      ProxyNeighbor = IppCreateProxyNeighbor(v10, v6, v13);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 48) != 3 )
      {
        v14 = -1073741811;
LABEL_24:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        IppDereferenceInterface((PVOID)v10);
        return v14;
      }
      ProxyNeighbor = IppDestroyProxyNeighbor(v10, v6);
    }
    v14 = ProxyNeighbor;
    goto LABEL_24;
  }
  return 3221225485LL;
}
