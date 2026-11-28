/*
 * XREFs of sub_180530018 @ 0x180530018
 * Callers:
 *     sub_18052FCB0 @ 0x18052FCB0 (sub_18052FCB0.c)
 *     sub_1805303F0 @ 0x1805303F0 (sub_1805303F0.c)
 * Callees:
 *     sub_18052FFE4 @ 0x18052FFE4 (sub_18052FFE4.c)
 */

__int64 __fastcall sub_180530018(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rax

  v1 = 0;
  v2 = sub_18052FFE4(a1);
  if ( v2 )
    return *(unsigned int *)v2;
  return v1;
}
