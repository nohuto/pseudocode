/*
 * XREFs of NtfsCommonCreateCallout @ 0x1C0108860
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 */

void __fastcall NtfsCommonCreateCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCreate(
                                 *(_QWORD *)Parameter,
                                 *((PIRP *)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}
