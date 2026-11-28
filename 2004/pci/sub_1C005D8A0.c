/*
 * XREFs of sub_1C005D8A0 @ 0x1C005D8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C005D908 @ 0x1C005D908 (sub_1C005D908.c)
 *     sub_1C006E2B0 @ 0x1C006E2B0 (sub_1C006E2B0.c)
 */

__int64 __fastcall sub_1C005D8A0(__int64 a1)
{
  int v2; // ebx

  v2 = sub_1C006E2B0();
  if ( v2 < 0 )
    sub_1C005D908(a1);
  return (unsigned int)v2;
}
