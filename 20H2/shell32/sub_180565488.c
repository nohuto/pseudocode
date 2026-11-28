/*
 * XREFs of sub_180565488 @ 0x180565488
 * Callers:
 *     sub_1805655E8 @ 0x1805655E8 (sub_1805655E8.c)
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180565488(__int64 a1)
{
  bool v1; // r9
  __int64 v2; // r8
  char v3; // dl
  __int64 v4; // rax

  v1 = 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 8 )
      break;
    v3 = *(_BYTE *)(v2 + a1);
    v4 = (unsigned int)v2;
    v2 = (unsigned int)(v2 + 1);
    v1 = v3 == byte_180651638[v4];
  }
  while ( v3 == byte_180651638[v4] );
  return v1;
}
