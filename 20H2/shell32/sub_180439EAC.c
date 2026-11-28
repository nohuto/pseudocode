/*
 * XREFs of sub_180439EAC @ 0x180439EAC
 * Callers:
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1802BB6AC @ 0x1802BB6AC (sub_1802BB6AC.c)
 *     sub_1804AF4E4 @ 0x1804AF4E4 (sub_1804AF4E4.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 */

__int64 __fastcall sub_180439EAC(__int64 a1)
{
  unsigned int v1; // r10d
  __int64 v2; // r11
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v1 = -1;
  v2 = a1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0x2C )
      break;
    v4 = sub_18007C2F8(v2, (__int64)*(&off_1805D8FC0 + v3));
    v7 = v5;
    if ( !v4 )
      v7 = v6;
    v3 = v5 + 1;
    v1 = v7;
  }
  while ( v7 == -1 );
  return v1;
}
