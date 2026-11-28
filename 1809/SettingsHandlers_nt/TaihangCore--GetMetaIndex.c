/*
 * XREFs of TaihangCore::GetMetaIndex @ 0x180254CEC
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x1802543D4 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 *     ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x180254790 (-Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z.c)
 * Callees:
 *     TaihangCore::GetMappedFuzzyChar @ 0x180254CBC (TaihangCore--GetMappedFuzzyChar.c)
 */

__int64 __fastcall TaihangCore::GetMetaIndex(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v3; // r11
  __int64 v4; // r9
  unsigned int MappedFuzzyChar; // ecx
  int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // r10

  v2 = 0;
  v3 = a1;
  if ( a2 > 0 )
  {
    v4 = 0LL;
    do
    {
      if ( v4 >= 2 )
        break;
      MappedFuzzyChar = (unsigned __int8)TaihangCore::GetMappedFuzzyChar(*(_WORD *)(v3 + 2 * v4));
      if ( MappedFuzzyChar >= 0x61 )
      {
        if ( MappedFuzzyChar > 0x7A )
          MappedFuzzyChar = 122;
      }
      else
      {
        MappedFuzzyChar = 97;
      }
      v4 = v7 + 1;
      v2 = 27 * v6 + MappedFuzzyChar - 96;
    }
    while ( v4 < v8 );
  }
  return (unsigned int)(v2 - 1);
}
