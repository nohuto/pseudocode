/*
 * XREFs of NtfsComputeCorruptionActionState @ 0x1C0201CE8
 * Callers:
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01A05A0 (NtfsUpdateProjectedCorruptionState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsComputeCorruptionActionState(unsigned __int8 a1)
{
  __int64 result; // rax

  if ( (a1 & 1) != 0 )
    return 3LL;
  result = 2LL;
  if ( (a1 & 2) == 0 )
    return (a1 >> 2) & 1;
  return result;
}
