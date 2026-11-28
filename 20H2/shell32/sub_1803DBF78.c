/*
 * XREFs of sub_1803DBF78 @ 0x1803DBF78
 * Callers:
 *     sub_1803DC950 @ 0x1803DC950 (sub_1803DC950.c)
 *     sub_1803DCBC0 @ 0x1803DCBC0 (sub_1803DCBC0.c)
 *     sub_18049CD90 @ 0x18049CD90 (sub_18049CD90.c)
 *     sub_18049CDE0 @ 0x18049CDE0 (sub_18049CDE0.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_1803DBF78(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return sub_1800BC3D0(2 * v1);
  return result;
}
