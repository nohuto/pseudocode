/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x18000EAF4
 * Callers:
 *     EnumTableAddKey @ 0x18000E8A8 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18000F81C (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x180102718 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x180102804 (CreateMultipartUserClassKey.c)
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
