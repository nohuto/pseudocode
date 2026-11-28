/*
 * XREFs of EQoSpPolicyCountNonWildcardTuples @ 0x1C0145B18
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C0142EA8 (EQoSCompareNetPolicyPriority.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpPolicyCountNonWildcardTuples(__int64 a1)
{
  __int16 v1; // dx
  unsigned __int16 v2; // dx
  unsigned __int16 v3; // r9

  if ( *(_WORD *)(a1 + 32) || *(_DWORD *)(a1 + 28) == 3 )
    return 1LL;
  v1 = *(_DWORD *)(a1 + 52) != 256;
  if ( *(_WORD *)(a1 + 56) )
  {
    v2 = v1 + 1;
  }
  else
  {
    v3 = v1 + 1;
    if ( !*(_WORD *)(a1 + 58) )
      v3 = *(_DWORD *)(a1 + 52) != 256;
    if ( *(_WORD *)(a1 + 62) )
      v2 = v3 + 1;
    else
      v2 = v3;
  }
  if ( *(_WORD *)(a1 + 68) && (*(_DWORD *)(a1 + 72) & 1) == 0 )
    ++v2;
  if ( *(_WORD *)(a1 + 96) )
  {
    if ( (*(_DWORD *)(a1 + 100) & 1) == 0 )
      ++v2;
  }
  return v2;
}
