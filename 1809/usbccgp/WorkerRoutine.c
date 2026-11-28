/*
 * XREFs of WorkerRoutine @ 0x1C0003810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     sub_1C000A9E4 @ 0x1C000A9E4 (sub_1C000A9E4.c)
 *     sub_1C0014234 @ 0x1C0014234 (sub_1C0014234.c)
 *     sub_1C00143CC @ 0x1C00143CC (sub_1C00143CC.c)
 *     sub_1C00145A8 @ 0x1C00145A8 (sub_1C00145A8.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 *     sub_1C00209C0 @ 0x1C00209C0 (sub_1C00209C0.c)
 */

void __fastcall WorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // al
  int v5; // edx
  _DWORD *v6; // r10
  KIRQL v7; // bp
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edx
  int v14; // eax
  int v15; // r9d
  IO_WORKITEM_ROUTINE **v16; // rax
  IO_WORKITEM_ROUTINE *v17; // rcx
  __int64 v18; // r8
  void **v19; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)(Context + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 87);
  v6 = (_DWORD *)*((_QWORD *)Context + 16);
  Context[860] = 0;
  v7 = v4;
  v8 = 0;
  if ( *v6 )
  {
    while ( 1 )
    {
      v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v6[2 * v8 + 2] + 64LL) + 304LL);
      if ( (v5 & 0x17) == 0 )
        break;
      if ( (unsigned int)++v8 >= *v6 )
        goto LABEL_4;
    }
    v9 = *((_DWORD *)Context + 172);
    goto LABEL_16;
  }
LABEL_4:
  v9 = *((_DWORD *)Context + 172);
  if ( v9 == 1 )
  {
LABEL_16:
    v12 = *((_QWORD *)Context + 171);
    v15 = 22;
LABEL_17:
    LOBYTE(v5) = 4;
    sub_1C0005870(v12, v5, 7, v15, (__int64)&unk_1C0015288, *((_QWORD *)Context + 82), v9);
    KeReleaseSpinLock(v2, v7);
    goto LABEL_18;
  }
  LOBYTE(v5) = 4;
  sub_1C00055E0(*((_QWORD *)Context + 171), v5, 7, 19, (__int64)&unk_1C0015288);
  v9 = *((_DWORD *)Context + 172);
  if ( v9 == 2 )
  {
    KeReleaseSpinLock(v2, v7);
    sub_1C00143CC(Context, v10, 1346586964LL);
    if ( !Context[1376] )
      sub_1C0020040(Context + 960);
    LOBYTE(v11) = 1;
    sub_1C000727C(Context, v11, 1346586964LL);
    v7 = KeAcquireSpinLockRaiseToDpc(v2);
    v9 = *((_DWORD *)Context + 172);
  }
  v12 = *((_QWORD *)Context + 171);
  if ( v9 )
  {
    v15 = 21;
    goto LABEL_17;
  }
  LOBYTE(v5) = 4;
  sub_1C00055E0(v12, v5, 7, 20, (__int64)&unk_1C0015288);
  LOBYTE(v13) = 4;
  sub_1C0005690(
    *((_QWORD *)Context + 171),
    v13,
    7,
    55,
    (__int64)&unk_1C0015288,
    *((_QWORD *)Context + 4),
    *((_DWORD *)Context + 172),
    1);
  if ( *((_DWORD *)Context + 172) == 5 )
  {
    *((_DWORD *)Context + 172) = 1;
    KeSetEvent((PRKEVENT)(Context + 872), 0, 0);
  }
  *((_DWORD *)Context + 172) = 1;
  KeResetEvent((PRKEVENT)Context + 40);
  KeReleaseSpinLock(v2, v7);
  if ( Context[442] == 1 || !Context[440] )
    v14 = sub_1C000A9E4(Context, *((_QWORD *)Context + 82));
  else
    v14 = sub_1C00145A8(Context, *((_QWORD *)Context + 82));
  if ( v14 < 0 )
  {
    sub_1C0004300(Context, 0LL);
    LOBYTE(v18) = 1;
    sub_1C0014234(Context, 0LL, v18);
    KeSetEvent((PRKEVENT)Context + 40, 0, 0);
  }
LABEL_18:
  KeSetEvent((PRKEVENT)Context + 32, 0, 0);
  sub_1C00209C0(Context);
  _InterlockedExchange((volatile __int32 *)Context + 246, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 31, &LockHandle);
  v16 = (IO_WORKITEM_ROUTINE **)*((_QWORD *)Context + 29);
  if ( v16 != (IO_WORKITEM_ROUTINE **)(Context + 232) )
  {
    while ( 1 )
    {
      v17 = *v16;
      if ( v16[3] == WorkerRoutine )
        break;
      v16 = (IO_WORKITEM_ROUTINE **)*v16;
      if ( (char *)v17 == Context + 232 )
        goto LABEL_21;
    }
    if ( *((IO_WORKITEM_ROUTINE ***)v17 + 1) != v16 || (v19 = (void **)v16[1], *v19 != v16) )
      __fastfail(3u);
    *v19 = v17;
    *((_QWORD *)v17 + 1) = v19;
    ExFreePoolWithTag(v16 - 1, 0x43627355u);
  }
LABEL_21:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), WorkerRoutine, 0x20u);
}
