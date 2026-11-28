/*
 * XREFs of GetSortHashValue @ 0x18001B46C
 * Callers:
 *     InsertSortHashNode @ 0x18001B258 (InsertSortHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortHashValue(__int16 *a1, unsigned int a2)
{
  int v2; // r8d
  int i; // r9d
  __int16 v4; // ax
  int v5; // r8d
  int v6; // r10d

  v2 = 12;
  for ( i = 10; ; --i )
  {
    v4 = *a1;
    if ( !*a1 || !i )
      break;
    v5 = 2 * v2;
    if ( v4 == 45 || v4 == 95 )
      v6 = i;
    else
      v6 = v4 & 0xDF;
    ++a1;
    v2 = v6 ^ v5;
  }
  return ((BYTE1(a2) ^ (unsigned __int8)v2) + ((unsigned __int16)((a2 >> 8) ^ v2) >> 8)) & 0x7F;
}
