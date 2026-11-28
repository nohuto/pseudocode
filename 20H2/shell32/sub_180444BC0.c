/*
 * XREFs of sub_180444BC0 @ 0x180444BC0
 * Callers:
 *     sub_1801375B0 @ 0x1801375B0 (sub_1801375B0.c)
 *     sub_1801375C0 @ 0x1801375C0 (sub_1801375C0.c)
 *     sub_1801375D0 @ 0x1801375D0 (sub_1801375D0.c)
 *     sub_1801375E0 @ 0x1801375E0 (sub_1801375E0.c)
 *     sub_1801375F0 @ 0x1801375F0 (sub_1801375F0.c)
 *     sub_180137600 @ 0x180137600 (sub_180137600.c)
 *     sub_180137610 @ 0x180137610 (sub_180137610.c)
 *     sub_18044B434 @ 0x18044B434 (sub_18044B434.c)
 * Callees:
 *     sub_180440790 @ 0x180440790 (sub_180440790.c)
 */

__int64 __fastcall sub_180444BC0(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[16]-- == 1;
  v2 = a1[16];
  if ( v1 )
    sub_180440790(a1, 1);
  return v2;
}
