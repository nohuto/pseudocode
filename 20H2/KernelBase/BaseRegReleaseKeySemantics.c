/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x180034514
 * Callers:
 *     EnumTableAddKey @ 0x18000D908 (EnumTableAddKey.c)
 *     BaseRegOpenClassKey @ 0x18003067C (BaseRegOpenClassKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x180030918 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegCreateKeyInternal @ 0x1800B40A8 (BaseRegCreateKeyInternal.c)
 *     CreateMultipartUserClassKey @ 0x18012F5C0 (CreateMultipartUserClassKey.c)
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
