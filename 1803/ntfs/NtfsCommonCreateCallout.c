/*
 * XREFs of NtfsCommonCreateCallout @ 0x1C00FF400
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 */

void __fastcall NtfsCommonCreateCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCreate(
                                 *(_QWORD *)Parameter,
                                 *((PIRP *)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}
