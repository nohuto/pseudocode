/*
 * XREFs of sub_1804CC2D0 @ 0x1804CC2D0
 * Callers:
 *     sub_1804CE237 @ 0x1804CE237 (sub_1804CE237.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 */

void __fastcall sub_1804CC2D0(__int64 a1)
{
  __int64 *v2; // rbx

  if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
  {
    v2 = *(__int64 **)(a1 + 16);
    if ( v2 != *(__int64 **)(a1 + 24) )
    {
      do
        sub_1800870B8(v2++);
      while ( v2 != *(__int64 **)(a1 + 24) );
      v2 = *(__int64 **)(a1 + 16);
    }
    sub_1800687A0(v2);
  }
  sub_1800E2310((__int64 *)(a1 + 8));
}
