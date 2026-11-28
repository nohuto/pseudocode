/*
 * XREFs of DriverEntry @ 0x1C006F010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C006F044 @ 0x1C006F044 (sub_1C006F044.c)
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 */

NTSTATUS __stdcall DriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  sub_1C006F044();
  return ArbQueryConflict(DriverObject, RegistryPath);
}
