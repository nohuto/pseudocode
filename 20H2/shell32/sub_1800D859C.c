/*
 * XREFs of sub_1800D859C @ 0x1800D859C
 * Callers:
 *     sub_1800D8460 @ 0x1800D8460 (sub_1800D8460.c)
 *     sub_1800D84F0 @ 0x1800D84F0 (sub_1800D84F0.c)
 *     sub_18038BF70 @ 0x18038BF70 (sub_18038BF70.c)
 *     sub_18038CDA8 @ 0x18038CDA8 (sub_18038CDA8.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 */

__int64 __fastcall sub_1800D859C(_QWORD *a1)
{
  unsigned int v2; // ebx
  _WORD *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = 144;
  v3 = (_WORD *)a1[7];
  if ( v3 )
    v2 = sub_18004C818(v3, 0LL) + 144;
  v4 = (void *)a1[8];
  if ( v4 )
    v2 += GlobalSize(v4);
  v5 = (void *)a1[10];
  if ( v5 )
    v2 += LocalSize(v5);
  v6 = (void *)a1[11];
  if ( v6 )
    v2 += LocalSize(v6);
  return v2;
}
