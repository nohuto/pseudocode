/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C0268078
 * Callers:
 *     DriverEntry @ 0x1C0268944 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x1C0181C58 (TlgRegisterAggregateProvider.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C02681DC (NtfsInitializeIoPerfTelemetry.c)
 */

__int64 __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  memset(&TelemetryGlobalData, 0, 0x190uLL);
  qword_1C008F728 = MEMORY[0xFFFFF78000000014];
  qword_1C008F730 = MEMORY[0xFFFFF78000000014];
  stru_1C008F7D8.Owner = 0LL;
  stru_1C008F7D8.Contention = 0;
  qword_1C008F738 = MEMORY[0xFFFFF78000000320];
  xmmword_1C008F748 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  stru_1C008F7D8.Count = 1;
  KeInitializeEvent(&stru_1C008F7D8.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &stru_1C008F770,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  stru_1C008F878.Owner = 0LL;
  stru_1C008F878.Contention = 0;
  stru_1C008F878.Count = 1;
  KeInitializeEvent(&stru_1C008F878.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedEncryptDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C008F768 = 288000000000LL;
  qword_1C008F758 = 864000000000LL;
  NtfsInitializeIoPerfTelemetry(a1);
  return TlgRegisterAggregateProvider((const struct _TlgProvider_t *)&dword_1C008E078);
}
