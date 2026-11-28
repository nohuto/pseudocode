/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x180066764
 * Callers:
 *     EnumTableAddKey @ 0x180066518 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x1800674A8 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18010D060 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x18010D14C (CreateMultipartUserClassKey.c)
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
