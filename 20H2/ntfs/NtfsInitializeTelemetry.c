/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C02941B0
 * Callers:
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x1C01A7524 (TlgRegisterAggregateProvider.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C02942CC (NtfsInitializeIoPerfTelemetry.c)
 */

__int64 __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  memset(&TelemetryGlobalData, 0, 0x108uLL);
  qword_1C0095EA8 = MEMORY[0xFFFFF78000000014];
  qword_1C0095EB0 = MEMORY[0xFFFFF78000000014];
  qword_1C0095EB8 = MEMORY[0xFFFFF78000000014];
  stru_1C0095F70.Owner = 0LL;
  stru_1C0095F70.Contention = 0;
  qword_1C0095EC0 = MEMORY[0xFFFFF78000000320];
  qword_1C0095EE0 = 36000000000LL;
  xmmword_1C0095ED0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  stru_1C0095F70.Count = 1;
  KeInitializeEvent(&stru_1C0095F70.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C0095F00 = 288000000000LL;
  xmmword_1C0095EE8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  NtfsInitializeIoPerfTelemetry(a1);
  return TlgRegisterAggregateProvider(&dword_1C0095078);
}
