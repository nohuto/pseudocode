/*
 * XREFs of sub_1C0011A94 @ 0x1C0011A94
 * Callers:
 *     sub_1C000B630 @ 0x1C000B630 (sub_1C000B630.c)
 *     sub_1C0028614 @ 0x1C0028614 (sub_1C0028614.c)
 * Callees:
 *     sub_1C00093A0 @ 0x1C00093A0 (sub_1C00093A0.c)
 */

__int64 __fastcall sub_1C0011A94(_WORD *a1)
{
  _WORD *v1; // rdx
  unsigned int v2; // r8d
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rdx
  __int16 v6; // r9

  v1 = a1;
  v2 = 0;
  if ( *a1 )
  {
    do
    {
      v3 = (unsigned int)sub_1C00093A0(v1) + 1;
      v2 = v3 + v4;
      v1 = (_WORD *)(v5 + 2 * v3);
    }
    while ( *v1 != v6 );
  }
  return v2;
}
