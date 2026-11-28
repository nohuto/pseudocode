/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x18005B2EC
 * Callers:
 *     EnumTableAddKey @ 0x18005B0BC (EnumTableAddKey.c)
 *     BaseRegOpenClassKey @ 0x1800ECE34 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x1800ECF1C (CreateMultipartUserClassKey.c)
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
