/*
 * XREFs of GetNameHashValue @ 0x18001CBC0
 * Callers:
 *     InsertLocaleHashNode @ 0x180018F88 (InsertLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18001B054 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x18001B800 (GetCalendarInfoEx.c)
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetNameHashValue(__int16 *a1)
{
  int v1; // eax
  __int16 v2; // dx
  int i; // r8d
  int v4; // eax
  int v5; // r9d

  v1 = 12;
  if ( a1 )
  {
    v2 = *a1;
    for ( i = 10; v2; v1 = v5 ^ v4 )
    {
      if ( !i )
        break;
      v4 = 2 * v1;
      if ( v2 == 45 || v2 == 95 )
        v5 = i;
      else
        v5 = v2 & 0xDF;
      v2 = a1[1];
      ++a1;
      --i;
    }
  }
  return (BYTE1(v1) + (_BYTE)v1) & 0x7F;
}
