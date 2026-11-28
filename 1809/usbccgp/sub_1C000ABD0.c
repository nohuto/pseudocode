/*
 * XREFs of sub_1C000ABD0 @ 0x1C000ABD0
 * Callers:
 *     sub_1C0002ED0 @ 0x1C0002ED0 (sub_1C0002ED0.c)
 *     sub_1C0003280 @ 0x1C0003280 (sub_1C0003280.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C00068C0 @ 0x1C00068C0 (sub_1C00068C0.c)
 *     sub_1C0006AB0 @ 0x1C0006AB0 (sub_1C0006AB0.c)
 *     sub_1C000A9E4 @ 0x1C000A9E4 (sub_1C000A9E4.c)
 *     sub_1C000AAF0 @ 0x1C000AAF0 (sub_1C000AAF0.c)
 *     sub_1C0011A5C @ 0x1C0011A5C (sub_1C0011A5C.c)
 *     sub_1C00128B0 @ 0x1C00128B0 (sub_1C00128B0.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C00137E4 @ 0x1C00137E4 (sub_1C00137E4.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 */

__int64 __fastcall sub_1C000ABD0(__int64 a1, void *a2, __int64 a3)
{
  int v6; // edx
  _QWORD *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v9; // r15
  NTSTATUS v10; // esi
  int v11; // edx
  _QWORD *v12; // r14
  _QWORD *v13; // r14
  _QWORD *v14; // rdx
  int v15; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x43627355u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    PoolWithTag[4] = 0LL;
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 32));
    v9 = WorkItem;
    if ( WorkItem )
    {
      PoolWithTag[2] = a2;
      PoolWithTag[3] = WorkItem;
      PoolWithTag[4] = a3;
      PoolWithTag[1] = a1;
      *(_DWORD *)PoolWithTag = 1802661719;
      if ( *((_WORD *)off_1C001A000 + 36) )
        sub_1C0005790(*(_QWORD *)(a1 + 1368), 5u, 3u, 0x35u, (__int64)&unk_1C00154C8, a2, a3);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, File, 1u, 0x20u);
      if ( v10 >= 0 )
      {
        v12 = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x43627355u);
        if ( v12 )
        {
          *v12 = 0LL;
          v12[1] = 0LL;
          v12[2] = 0LL;
          v12[3] = 0LL;
          *(_DWORD *)v12 = 1801678668;
          *((_DWORD *)v12 + 6) = 1802661719;
          v12[4] = a2;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
          v13 = v12 + 1;
          v14 = *(_QWORD **)(a1 + 240);
          if ( *v14 != a1 + 232 )
            __fastfail(3u);
          *v13 = a1 + 232;
          v13[1] = v14;
          *v14 = v13;
          *(_QWORD *)(a1 + 240) = v13;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v10 >= 0 )
      {
        IoQueueWorkItem(v9, sub_1C000AE80, CriticalWorkQueue, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0x43627355u);
        IoFreeWorkItem(v9);
        LOBYTE(v15) = 2;
        sub_1C00055E0(*(_QWORD *)(a1 + 1368), v15, 8, 54, (__int64)&unk_1C00154C8);
      }
    }
    else
    {
      v10 = -1073741670;
      ExFreePoolWithTag(PoolWithTag, 0x43627355u);
      LOBYTE(v11) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v11, 8, 52, (__int64)&unk_1C00154C8);
    }
    return (unsigned int)v10;
  }
  else
  {
    LOBYTE(v6) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v6, 8, 51, (__int64)&unk_1C00154C8);
    return 3221225626LL;
  }
}
