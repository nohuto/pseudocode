/*
 * XREFs of sub_1C0021770 @ 0x1C0021770
 * Callers:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0002AE0 @ 0x1C0002AE0 (sub_1C0002AE0.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C00143CC @ 0x1C00143CC (sub_1C00143CC.c)
 *     sub_1C00297D0 @ 0x1C00297D0 (sub_1C00297D0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00125B8 @ 0x1C00125B8 (sub_1C00125B8.c)
 *     sub_1C0012730 @ 0x1C0012730 (sub_1C0012730.c)
 */

void __fastcall sub_1C0021770(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rsi
  int v4; // edi
  __int64 v5; // rdx
  NTSTATUS i; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  int Timeout; // [rsp+20h] [rbp-28h]
  LARGE_INTEGER v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    KeCancelTimer((PKTIMER)(a1 + 704));
    KeFlushQueuedDpcs();
    LOBYTE(v2) = 4;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v2, 2, 52, (__int64)&unk_1C0015288);
    v3 = *(_QWORD *)(a1 + 1368);
    v11.QuadPart = -600000000LL;
    v4 = 0;
    for ( i = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v11);
          i == 258;
          i = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v11) )
    {
      DbgPrint(
        "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
        KeGetCurrentThread(),
        ++v4,
        "noIdleDpcPendingEvent (wait for DPC to complete)");
      sub_1C0012730(
        v3,
        v8,
        v9,
        0x3Au,
        Timeout,
        (char)KeGetCurrentThread(),
        v4,
        "noIdleDpcPendingEvent (wait for DPC to complete)");
    }
    if ( i < 0 )
      sub_1C00125B8(
        v3,
        v5,
        v7,
        0x3Bu,
        Timeout,
        i,
        (char)KeGetCurrentThread(),
        "noIdleDpcPendingEvent (wait for DPC to complete)");
  }
}
