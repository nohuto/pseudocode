/*
 * XREFs of GetSortHashValue @ 0x180024560
 * Callers:
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     InsertSortHashNode @ 0x180071F18 (InsertSortHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortHashValue(__int16 *a1, unsigned int a2)
{
  __int16 v2; // r8
  int v3; // eax
  int i; // r9d
  int v6; // eax
  int v7; // edx

  v2 = *a1;
  v3 = 12;
  for ( i = 10; v2; v3 = v7 ^ v6 )
  {
    if ( !i )
      break;
    v6 = 2 * v3;
    if ( v2 == 45 || v2 == 95 )
      v7 = i;
    else
      v7 = v2 & 0xDF;
    v2 = a1[1];
    ++a1;
    --i;
  }
  return (((unsigned __int16)((a2 >> 8) ^ v3) >> 8) + (BYTE1(a2) ^ (unsigned __int8)v3)) & 0x7F;
}
