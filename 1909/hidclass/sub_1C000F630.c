/*
 * XREFs of sub_1C000F630 @ 0x1C000F630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 */

void __fastcall sub_1C000F630(_QWORD *DeviceObject, struct _IO_WORKITEM *Context)
{
  __int64 v2; // rbx
  ULONG_PTR v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  NTSTATUS v7; // eax
  int v8; // edx
  char v9; // al
  int v10; // edx

  v2 = DeviceObject[8] + 32LL;
  v4 = *(_QWORD *)(DeviceObject[8] + 392LL);
  v5 = *(_QWORD *)(v4 + 184);
  *(_BYTE *)(v5 - 72) = 15;
  *(_DWORD *)(v5 - 48) = 720939;
  *(_DWORD *)(v5 - 56) = 16;
  *(_QWORD *)(v5 - 40) = v2 + 344;
  v6 = *(_QWORD *)(v4 + 184);
  *(_QWORD *)(v6 - 16) = sub_1C000D000;
  *(_QWORD *)(v6 - 8) = v2;
  *(_BYTE *)(v6 - 69) = -32;
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 568), "Idle Worker Tag", File, 1u, 0x20u);
  if ( v7 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v8) = 2;
    sub_1C000A390(*(_QWORD *)(v2 + 600), v8, 9, 12, (__int64)&unk_1C001E188, *(_QWORD *)v2, v7);
  }
  v9 = sub_1C0003880(*(_QWORD *)v2, v4);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v10) = 4;
    sub_1C000C3A0(*(_QWORD *)(v2 + 600), v10, 9, 13, (__int64)&unk_1C001E188, *(_QWORD *)v2, v4, v9);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 568), "Idle Worker Tag", 0x20u);
  IoFreeWorkItem(Context);
}
