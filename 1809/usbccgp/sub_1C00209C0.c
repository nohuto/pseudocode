/*
 * XREFs of sub_1C00209C0 @ 0x1C00209C0
 * Callers:
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00125B8 @ 0x1C00125B8 (sub_1C00125B8.c)
 *     sub_1C0012730 @ 0x1C0012730 (sub_1C0012730.c)
 */

void __fastcall sub_1C00209C0(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // r14
  int v4; // edi
  __int64 v5; // rdx
  NTSTATUS i; // ecx
  __int64 v7; // r8
  int v8; // edi
  int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // rdx
  NTSTATUS j; // ecx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  int Timeout; // [rsp+20h] [rbp-48h]
  int Timeouta; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int64 v21; // [rsp+30h] [rbp-38h]
  __int64 v22; // [rsp+38h] [rbp-30h]
  LARGE_INTEGER v23; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER v24; // [rsp+78h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v2 = 0;
    v3 = *(_QWORD *)(a1 + 1368);
    v4 = 0;
    v23.QuadPart = -600000000LL;
    for ( i = KeWaitForSingleObject((PVOID)(a1 + 904), Executive, 0, 0, &v23);
          i == 258;
          i = KeWaitForSingleObject((PVOID)(a1 + 904), Executive, 0, 0, &v23) )
    {
      DbgPrint(
        "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes waiting to acquire %s\n",
        KeGetCurrentThread(),
        ++v4,
        "idleTimerStateMutex");
      sub_1C0012730(v3, v14, v15, 0x3Cu, Timeout, (char)KeGetCurrentThread(), v4, "idleTimerStateMutex");
    }
    if ( i < 0 )
      sub_1C00125B8(v3, v5, v7, 0x3Du, Timeout, i, (char)KeGetCurrentThread(), "idleTimerStateMutex");
    v8 = *(_DWORD *)(a1 + 856);
    LODWORD(v20) = v8;
    sub_1C0005870(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x3Cu, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v20);
    if ( v8 == 1 && !*(_BYTE *)(a1 + 860) )
    {
      *(_DWORD *)(a1 + 856) = 3;
      LODWORD(v22) = 3;
      LODWORD(v21) = 1;
      sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x3Du, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v21, v22);
      if ( *(_BYTE *)(a1 + 1376) != 1 )
      {
        KeCancelTimer((PKTIMER)(a1 + 704));
        KeFlushQueuedDpcs();
        LOBYTE(v9) = 4;
        sub_1C00055E0(*(_QWORD *)(a1 + 1368), v9, 2, 52, (__int64)&unk_1C0015288);
        v10 = *(_QWORD *)(a1 + 1368);
        v24.QuadPart = -600000000LL;
        for ( j = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v24);
              j == 258;
              j = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v24) )
        {
          DbgPrint(
            "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
            KeGetCurrentThread(),
            ++v2,
            "noIdleDpcPendingEvent (wait for DPC to complete)");
          sub_1C0012730(
            v10,
            v16,
            v17,
            0x3Au,
            Timeouta,
            (char)KeGetCurrentThread(),
            v2,
            "noIdleDpcPendingEvent (wait for DPC to complete)");
        }
        if ( j < 0 )
          sub_1C00125B8(
            v10,
            v11,
            v13,
            0x3Bu,
            Timeouta,
            j,
            (char)KeGetCurrentThread(),
            "noIdleDpcPendingEvent (wait for DPC to complete)");
      }
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
}
