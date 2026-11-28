/*
 * XREFs of IpSetAllProxyNeighborParameters @ 0x1C0166970
 * Callers:
 *     <none>
 * Callees:
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppValidatePrefix @ 0x1C015DE30 (IppValidatePrefix.c)
 *     IppCreateProxyNeighbor @ 0x1C0166AD0 (IppCreateProxyNeighbor.c)
 *     IppDestroyProxyNeighbor @ 0x1C0166BC0 (IppDestroyProxyNeighbor.c)
 */

__int64 __fastcall IpSetAllProxyNeighborParameters(__int64 a1)
{
  __int64 v1; // r14
  _BYTE *v3; // rcx
  __int64 v4; // rsi
  unsigned __int16 v5; // dx
  __int64 v6; // rbp
  unsigned __int8 v7; // di
  __int64 *InterfaceForThread; // rax
  __int64 *v9; // rsi
  __int64 *v11; // r14
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned int ProxyNeighbor; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_BYTE **)(a1 + 32);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 48) != 4 && !*(_DWORD *)(a1 + 52) )
  {
    v6 = v1 + 8;
    v7 = v3 ? *v3 : 8 * v5;
    if ( v7 <= 8 * (unsigned __int64)v5
      && IppValidatePrefix(v1 + 8, v7, v5)
      && (*(unsigned int (__fastcall **)(__int64))(v4 + 176))(v1 + 8) == 1
      && !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v4 + 28), (const IN6_ADDR *)(v1 + 8)) )
    {
      InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1, (_QWORD *)v1);
      v9 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      v11 = InterfaceForThread + 48;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)InterfaceForThread + 48, &LockHandle);
      while ( *((_DWORD *)v11 + 2) )
        ;
      if ( *(_DWORD *)(a1 + 48) == 1 )
      {
        LOBYTE(v12) = v7;
        ProxyNeighbor = IppCreateProxyNeighbor(v9, v6, v12);
      }
      else
      {
        if ( *(_DWORD *)(a1 + 48) != 3 )
        {
          v13 = -1073741811;
LABEL_20:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppDereferenceInterface(v9);
          return v13;
        }
        ProxyNeighbor = IppDestroyProxyNeighbor(v9, v6);
      }
      v13 = ProxyNeighbor;
      goto LABEL_20;
    }
  }
  return 3221225485LL;
}
