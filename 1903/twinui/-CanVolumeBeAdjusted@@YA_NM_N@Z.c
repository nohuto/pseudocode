/*
 * XREFs of ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x180299A1C
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18029BA08 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CanVolumeBeAdjusted(float currentVolume, bool isIncrease)
{
  char result; // al
  char v3; // r8
  char v4; // cl

  result = 0;
  if ( !isIncrease || (v3 = 1, currentVolume > 0.99989998) )
    v3 = 0;
  if ( isIncrease || (v4 = 1, currentVolume < 0.000099999997) )
    v4 = 0;
  if ( v3 || v4 )
    return 1;
  return result;
}
