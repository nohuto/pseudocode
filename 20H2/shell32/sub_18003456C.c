/*
 * XREFs of sub_18003456C @ 0x18003456C
 * Callers:
 *     sub_180036EA0 @ 0x180036EA0 (sub_180036EA0.c)
 *     sub_18003A330 @ 0x18003A330 (sub_18003A330.c)
 *     sub_180369FEC @ 0x180369FEC (sub_180369FEC.c)
 *     sub_1803FF0E0 @ 0x1803FF0E0 (sub_1803FF0E0.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_18003456C(unsigned __int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  if ( a3 )
  {
    v3 = a3;
    do
    {
      v4 = *a2++ + (a1 >> 2) + 2080 * a1;
      a1 ^= v4;
      --v3;
    }
    while ( v3 );
  }
  return a1;
}
