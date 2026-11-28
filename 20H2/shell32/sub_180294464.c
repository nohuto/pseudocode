/*
 * XREFs of sub_180294464 @ 0x180294464
 * Callers:
 *     sub_18029448C @ 0x18029448C (sub_18029448C.c)
 *     sub_180294570 @ 0x180294570 (sub_180294570.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_180294464(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return sub_1800BC3D0(2 * v1);
  return result;
}
