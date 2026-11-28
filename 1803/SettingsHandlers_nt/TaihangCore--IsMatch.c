/*
 * XREFs of TaihangCore::IsMatch @ 0x180254E38
 * Callers:
 *     ?BeginNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@PEBGH@Z @ 0x1802547E0 (-BeginNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@PEBGH@Z.c)
 *     ?NextNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x180255170 (-NextNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall TaihangCore::IsMatch(_WORD *a1)
{
  __int16 v2; // ax
  __int64 v3; // r8
  _WORD *i; // rdx

  if ( a1[1] )
    return 0;
  v2 = a1[58];
  if ( v2 )
  {
    v3 = 0LL;
    for ( i = a1 + 37; v2 == *i; ++i )
    {
      v2 = a1[v3++ + 59];
      if ( !v2 )
        return 1;
    }
    return 0;
  }
  return 1;
}
