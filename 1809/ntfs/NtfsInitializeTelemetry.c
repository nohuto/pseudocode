/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C025FB28
 * Callers:
 *     DriverEntry @ 0x1C025DD54 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TraceLoggingRegisterEx @ 0x1C0184184 (TraceLoggingRegisterEx.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C025FC90 (NtfsInitializeIoPerfTelemetry.c)
 */

TLG_STATUS __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  memset(&TelemetryGlobalData, 0, 0x190uLL);
  qword_1C0090788 = MEMORY[0xFFFFF78000000014];
  qword_1C0090790 = MEMORY[0xFFFFF78000000014];
  stru_1C0090838.Owner = 0LL;
  stru_1C0090838.Contention = 0;
  qword_1C0090798 = MEMORY[0xFFFFF78000000320];
  xmmword_1C00907A8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  stru_1C0090838.Count = 1;
  KeInitializeEvent(&stru_1C0090838.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &stru_1C00907D0,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  stru_1C00908D8.Owner = 0LL;
  stru_1C00908D8.Contention = 0;
  stru_1C00908D8.Count = 1;
  KeInitializeEvent(&stru_1C00908D8.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedEncryptDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C00907C8 = 288000000000LL;
  qword_1C00907B8 = 864000000000LL;
  NtfsInitializeIoPerfTelemetry(a1);
  return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C008F078, 0LL, 0LL);
}
