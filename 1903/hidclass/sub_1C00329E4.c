/*
 * XREFs of sub_1C00329E4 @ 0x1C00329E4
 * Callers:
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C0003BE4 @ 0x1C0003BE4 (sub_1C0003BE4.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000EBD8 @ 0x1C000EBD8 (sub_1C000EBD8.c)
 *     sub_1C000ED20 @ 0x1C000ED20 (sub_1C000ED20.c)
 *     sub_1C001566C @ 0x1C001566C (sub_1C001566C.c)
 *     sub_1C0017034 @ 0x1C0017034 (sub_1C0017034.c)
 *     sub_1C001C070 @ 0x1C001C070 (sub_1C001C070.c)
 *     sub_1C001D0B8 @ 0x1C001D0B8 (sub_1C001D0B8.c)
 *     sub_1C001DA0C @ 0x1C001DA0C (sub_1C001DA0C.c)
 *     sub_1C002C164 @ 0x1C002C164 (sub_1C002C164.c)
 *     sub_1C0032654 @ 0x1C0032654 (sub_1C0032654.c)
 */

__int64 __fastcall sub_1C00329E4(__int64 a1, ULONG_PTR a2)
{
  struct _IO_REMOVE_LOCK *v2; // rbp
  void *v5; // rcx
  char v6; // al
  int v7; // edx
  _IRP *v8; // rcx
  unsigned int v9; // ebx

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 568);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 568), (PVOID)a2, File, 1u, 0x20u);
  sub_1C0017034((_QWORD *)a1);
  v5 = *(void **)(a1 + 544);
  if ( v5 )
  {
    v6 = PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1 + 544) = 0LL;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v7) = 4;
      sub_1C000A390(*(_QWORD *)(a1 + 600), v7, 2, 37, (__int64)&unk_1C001F528, *(_QWORD *)a1, v6);
    }
  }
  if ( *(_QWORD *)(a1 + 560) )
  {
    ExUnsubscribeWnfStateChange();
    *(_QWORD *)(a1 + 560) = 0LL;
  }
  KeClearEvent((PRKEVENT)(a1 + 1744));
  sub_1C000ED20(a1, 2003);
  sub_1C000EBD8((PVOID)(a1 + 1744), "Remove Device", (_QWORD *)a1);
  sub_1C001566C(a1);
  sub_1C001D0B8(a1);
  sub_1C001DA0C((__int64 *)a1);
  IoReleaseRemoveLockAndWaitEx(v2, (PVOID)a2, 0x20u);
  sub_1C001C070(a1);
  v8 = *(_IRP **)(a1 + 360);
  if ( v8 && v8 != MmBadPointer )
  {
    IoFreeIrp(v8);
    *(_QWORD *)(a1 + 360) = MmBadPointer;
  }
  *(_DWORD *)(a2 + 48) = 0;
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v9 = sub_1C0003880(*(_QWORD *)a1, a2);
  sub_1C002C164(**(_QWORD **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = MmBadPointer;
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 - 24));
  if ( !(unsigned int)sub_1C0003BE4(a1, 0) )
    sub_1C0032654(a1);
  return v9;
}
