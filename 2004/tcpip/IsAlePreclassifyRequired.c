/*
 * XREFs of IsAlePreclassifyRequired @ 0x1C0131ED4
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C000AD90 (WfpIsOffloadPossibleEx.c)
 *     AleIsReauthNeeded @ 0x1C012FC98 (AleIsReauthNeeded.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAlePreclassifyRequired(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int16 v3; // si
  unsigned __int16 v4; // bx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 85;
  if ( *(_WORD *)(a1 + 40) != 2 )
    v3 = 89;
  v4 = 82;
  if ( *(_WORD *)(a1 + 40) != 2 )
    v4 = 86;
  if ( v4 <= v3 )
  {
    while ( 1 )
    {
      v6 = 0;
      KfdGetLayerPreclassifyEpoch(v4, &v6);
      if ( v6 != *(_DWORD *)(a1 + 4LL * ((v4 - 82) % 4) + 384) )
        break;
      if ( ++v4 > v3 )
        return v1;
    }
    return 1;
  }
  return v1;
}
