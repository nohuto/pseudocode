/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x1800661A4
 * Callers:
 *     EnumTableAddKey @ 0x180065F58 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x180066EE8 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18010D030 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x18010D11C (CreateMultipartUserClassKey.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseRegReleaseKeySemantics(__int64 a1)
{
  BOOLEAN result; // al

  if ( (*(_BYTE *)a1 & 0x20) != 0 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 16));
  return result;
}
