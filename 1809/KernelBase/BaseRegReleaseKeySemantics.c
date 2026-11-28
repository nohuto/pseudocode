/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x180029920
 * Callers:
 *     BaseRegOpenClassKey @ 0x180025DA4 (BaseRegOpenClassKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x180025E90 (BaseRegGetUserAndMachineClass.c)
 *     EnumTableAddKey @ 0x180046400 (EnumTableAddKey.c)
 *     BaseRegCreateKeyInternal @ 0x180092EFC (BaseRegCreateKeyInternal.c)
 *     CreateMultipartUserClassKey @ 0x1801043A4 (CreateMultipartUserClassKey.c)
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
