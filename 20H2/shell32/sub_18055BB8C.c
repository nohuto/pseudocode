/*
 * XREFs of sub_18055BB8C @ 0x18055BB8C
 * Callers:
 *     sub_18055BD4C @ 0x18055BD4C (sub_18055BD4C.c)
 *     sub_18055BF40 @ 0x18055BF40 (sub_18055BF40.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_18055BB8C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 248);
  if ( v2 < 0 )
    sub_1800BC3D0(2 * v2);
  return sub_18055BC48(a1);
}
