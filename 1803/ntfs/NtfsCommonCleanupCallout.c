/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C0110140
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*(PVOID *)Parameter, *((_IRP **)Parameter + 1));
}
