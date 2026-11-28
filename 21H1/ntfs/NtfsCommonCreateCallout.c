/*
 * XREFs of NtfsCommonCreateCallout @ 0x1C00FB660
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 */

void __fastcall NtfsCommonCreateCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCreate(
                                 *(_QWORD *)Parameter,
                                 *((_QWORD **)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}
