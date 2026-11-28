/*
 * XREFs of sub_18027DEB4 @ 0x18027DEB4
 * Callers:
 *     sub_18027E200 @ 0x18027E200 (sub_18027E200.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_18027DEB4(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 64);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return sub_1800BC3D0(2 * v1);
  return result;
}
