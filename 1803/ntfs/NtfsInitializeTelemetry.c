/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C0234318
 * Callers:
 *     DriverEntry @ 0x1C0232BAC (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     TraceLoggingRegisterEx @ 0x1C01662FC (TraceLoggingRegisterEx.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C0234468 (NtfsInitializeIoPerfTelemetry.c)
 */

TLG_STATUS __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  memset(&TelemetryGlobalData, 0, 0x190uLL);
  qword_1C0087648 = MEMORY[0xFFFFF78000000014];
  qword_1C0087650 = MEMORY[0xFFFFF78000000014];
  stru_1C00876F8.Owner = 0LL;
  stru_1C00876F8.Contention = 0;
  qword_1C0087658 = MEMORY[0xFFFFF78000000320];
  xmmword_1C0087668 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  stru_1C00876F8.Count = 1;
  KeInitializeEvent(&stru_1C00876F8.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &stru_1C0087690,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  stru_1C0087798.Owner = 0LL;
  stru_1C0087798.Contention = 0;
  stru_1C0087798.Count = 1;
  KeInitializeEvent(&stru_1C0087798.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedEncryptDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C0087688 = 288000000000LL;
  qword_1C0087678 = 864000000000LL;
  NtfsInitializeIoPerfTelemetry(a1);
  return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C0086080, 0LL, 0LL);
}
