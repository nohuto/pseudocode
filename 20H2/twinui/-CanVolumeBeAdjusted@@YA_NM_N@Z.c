/*
 * XREFs of ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x18026CDD8
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18026ECE0 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CanVolumeBeAdjusted(float a1, char a2)
{
  char result; // al
  char v3; // r8
  char v4; // cl

  result = 0;
  if ( !a2 || (v3 = 1, a1 > 0.99989998) )
    v3 = 0;
  if ( a2 || (v4 = 1, a1 < 0.000099999997) )
    v4 = 0;
  if ( v3 || v4 )
    return 1;
  return result;
}
