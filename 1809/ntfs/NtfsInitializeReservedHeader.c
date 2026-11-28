/*
 * XREFs of NtfsInitializeReservedHeader @ 0x1C004FA88
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0162520 (NtfsInitializeDevice.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 */

NTSTATUS __fastcall NtfsInitializeReservedHeader(_WORD *a1, __int16 a2)
{
  memset(a1, 0, 0x80uLL);
  a1[1] = a2;
  *a1 = 1860;
  return ExInitializeResourceLite((PERESOURCE)(a1 + 8));
}
