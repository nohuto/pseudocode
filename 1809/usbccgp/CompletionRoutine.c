/*
 * XREFs of CompletionRoutine @ 0x1C0003510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005A50 @ 0x1C0005A50 (sub_1C0005A50.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

__int64 __fastcall CompletionRoutine(PDEVICE_OBJECT DeviceObject, _QWORD *Irp, char *Context)
{
  __int64 v3; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  char *v8; // rax
  char *v9; // rcx
  char **v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = Irp[23];
  v5 = Irp;
  if ( *(_DWORD *)(v3 + 24) == 1 )
  {
    if ( Context[441] )
      sub_1C0005A50(Context);
    v6 = *((_QWORD *)Context + 171);
    LOBYTE(Irp) = 2;
    if ( *((int *)v5 + 12) < 0 )
    {
      sub_1C00066F0(v6, (_DWORD)Irp, 3, 14, (__int64)&unk_1C0015298, *((_DWORD *)v5 + 12));
    }
    else
    {
      sub_1C00055E0(v6, (_DWORD)Irp, 3, 13, (__int64)&unk_1C0015298);
      v7 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 4);
      *((_DWORD *)Context + 1) = 1;
      PoSetPowerState(v7, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    }
  }
  PoStartNextPowerIrp((PIRP)v5);
  if ( *((_BYTE *)v5 + 65) )
    *(_BYTE *)(v5[23] + 3LL) |= 1u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 31, &LockHandle);
  v8 = (char *)*((_QWORD *)Context + 29);
  if ( v8 != Context + 232 )
  {
    while ( 1 )
    {
      v9 = *(char **)v8;
      if ( *((_QWORD **)v8 + 3) == v5 )
        break;
      v8 = *(char **)v8;
      if ( v9 == Context + 232 )
        goto LABEL_12;
    }
    if ( *((char **)v9 + 1) != v8 || (v11 = (char **)*((_QWORD *)v8 + 1), *v11 != v8) )
      __fastfail(3u);
    *v11 = v9;
    *((_QWORD *)v9 + 1) = v11;
    ExFreePoolWithTag(v8 - 8, 0x43627355u);
  }
LABEL_12:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v5, 0x20u);
  return 0LL;
}
