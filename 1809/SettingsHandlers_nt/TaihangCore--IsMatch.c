/*
 * XREFs of TaihangCore::IsMatch @ 0x180254FC8
 * Callers:
 *     ?BeginNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@PEBGH@Z @ 0x1802548F0 (-BeginNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@PEBGH@Z.c)
 *     ?NextNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802552D0 (-NextNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall TaihangCore::IsMatch(_WORD *a1)
{
  __int16 v1; // dx
  __int64 v2; // r9
  _WORD *i; // r8

  if ( !a1[1] )
  {
    v1 = a1[58];
    if ( !v1 )
      return 1;
    v2 = 0LL;
    for ( i = a1 + 37; v1 == *i; ++i )
    {
      v1 = a1[v2++ + 59];
      if ( !v1 )
        return 1;
    }
  }
  return 0;
}
