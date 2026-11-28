/*
 * XREFs of LocaleNameIsSafe @ 0x18001A3B8
 * Callers:
 *     ResolveLocaleHashNode @ 0x18001A4A0 (ResolveLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180033C54 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LocaleNameIsSafe(unsigned __int16 *a1)
{
  __int64 v1; // r8
  int v2; // edx
  __int64 v3; // r9

  v1 = 0LL;
  while ( 1 )
  {
    v2 = *a1;
    if ( !(_WORD)v2 )
      break;
    if ( (unsigned __int16)(v2 - 45) <= 0x32u && (v3 = 0x43FFFFFF01FF9LL, _bittest64(&v3, (unsigned int)(v2 - 45)))
      || (unsigned __int16)(v2 - 97) <= 0x19u )
    {
      ++a1;
      if ( (unsigned __int64)++v1 < 0x55 )
        continue;
    }
    return 0LL;
  }
  return 1LL;
}
