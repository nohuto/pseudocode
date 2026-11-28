/*
 * XREFs of InetCreateOrReferenceCompartmentById @ 0x1C00D0740
 * Callers:
 *     TcpNlClientAddCompartment @ 0x1C00D0700 (TcpNlClientAddCompartment.c)
 *     UdpNlClientAddCompartment @ 0x1C00D0720 (UdpNlClientAddCompartment.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     InetCreateCompartment @ 0x1C00D08AC (InetCreateCompartment.c)
 *     InetDeleteCompartment @ 0x1C01BEE54 (InetDeleteCompartment.c)
 */

__int64 __fastcall InetCreateOrReferenceCompartmentById(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 CompartmentUnderLock; // rbx
  char v7; // r14
  __int64 v8; // r8
  __int64 v9; // rax
  _DWORD *v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  KIRQL v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  int *v15; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)a1, (int *)&v14, &v13);
  LOBYTE(v5) = 1;
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, v5);
  v15 = (int *)CompartmentUnderLock;
  RtlReleaseScalableReadLock(a1, v14, v13);
  if ( !CompartmentUnderLock )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = 0;
    v4 = InetCreateCompartment(a1, a2, &v15);
    if ( v4 >= 0 )
    {
      RtlAcquireScalableWriteLock(a1, &LockHandle);
      LOBYTE(v8) = 1;
      v9 = InetGetCompartmentUnderLock(a1, a2, v8);
      v10 = v15;
      if ( v9 )
      {
        v7 = 1;
      }
      else
      {
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v15 + 2),
          *v15,
          0LL);
        if ( *v10 == 1 )
          *(_QWORD *)(a1 + 328) = v10;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v7 )
        InetDeleteCompartment(a1, v10);
    }
  }
  return (unsigned int)v4;
}
