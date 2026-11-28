/*
 * XREFs of sub_1C0013BC0 @ 0x1C0013BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000248C @ 0x1C000248C (sub_1C000248C.c)
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C000B470 @ 0x1C000B470 (sub_1C000B470.c)
 *     sub_1C0013000 @ 0x1C0013000 (sub_1C0013000.c)
 */

void __fastcall sub_1C0013BC0(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v2; // rsi
  char *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  KIRQL v6; // al
  _IRP *v7; // rbp
  KIRQL v8; // r14
  struct _IO_REMOVE_LOCK *v9; // rbx
  int v10; // edx
  char v11; // [rsp+28h] [rbp-30h]

  v2 = *((_QWORD *)Context + 29);
  v3 = Context;
  v4 = *((_QWORD *)Context + 48);
  if ( *((_WORD *)off_1C001A000 + 36) )
  {
    v5 = *((_QWORD *)Context + 49);
    v11 = *((_QWORD *)Context + 28);
    LOBYTE(Context) = 5;
    sub_1C0005520(v5, (_DWORD)Context, 3, 75, (__int64)&unk_1C0015298, v11);
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v7 = *(_IRP **)(v4 + 48);
  v8 = v6;
  *(_BYTE *)(v4 + 56) = 0;
  if ( v7 )
  {
    sub_1C0005790(*((_QWORD *)v3 + 49), 4u, 3u, 0x4Cu, (__int64)&unk_1C0015298, *((_QWORD *)v3 + 28), v7);
    *(_QWORD *)(v4 + 48) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v8);
    IofCompleteRequest(v7, 0);
    sub_1C00031C0(v2, (__int64)v7);
    v9 = (struct _IO_REMOVE_LOCK *)(v2 + 200);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v7, 0x20u);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v6);
    LOBYTE(v10) = 4;
    sub_1C0005520(*((_QWORD *)v3 + 49), v10, 3, 77, (__int64)&unk_1C0015298, *((_QWORD *)v3 + 28));
    sub_1C0013000(v3, *(_DWORD *)(*(_QWORD *)(v4 + 40) + 48LL));
    sub_1C000B470(v3, 0);
    sub_1C000248C(v2, (__int64)v3, 2, 0, 1);
    v9 = (struct _IO_REMOVE_LOCK *)(v2 + 200);
  }
  sub_1C00031C0(v2, (__int64)sub_1C0013DA0);
  IoReleaseRemoveLockEx(v9, sub_1C0013DA0, 0x20u);
}
