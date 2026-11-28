/*
 * XREFs of EQoSpPolicyCountNonWildcardTuples @ 0x1C013C778
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C0139CB8 (EQoSCompareNetPolicyPriority.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpPolicyCountNonWildcardTuples(__int64 a1)
{
  unsigned __int16 v1; // dx

  if ( *(_WORD *)(a1 + 32) || *(_DWORD *)(a1 + 28) == 3 )
    return 1LL;
  v1 = (*(_DWORD *)(a1 + 52) != 256) + 1;
  if ( !*(_WORD *)(a1 + 56) )
  {
    if ( !*(_WORD *)(a1 + 58) )
      v1 = *(_DWORD *)(a1 + 52) != 256;
    if ( *(_WORD *)(a1 + 62) )
      ++v1;
  }
  if ( *(_WORD *)(a1 + 68) && (*(_DWORD *)(a1 + 72) & 1) == 0 )
    ++v1;
  if ( *(_WORD *)(a1 + 96) )
  {
    if ( (*(_DWORD *)(a1 + 100) & 1) == 0 )
      ++v1;
  }
  return v1;
}
