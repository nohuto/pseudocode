/*
 * XREFs of UcxEndpointStateEntryFunc_IsAbleToStart1 @ 0x1C0016B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointStateEntryFunc_IsAbleToStart1(__int64 a1)
{
  _BYTE *v2; // rax

  if ( !*(_BYTE *)(a1 + 766) )
    return 3957522610LL;
  v2 = *(_BYTE **)(a1 + 72);
  if ( v2[396] || v2[398] || !v2[397] )
    return 3957522610LL;
  else
    return v2[400] != 0 ? -337444446 : -337444686;
}
