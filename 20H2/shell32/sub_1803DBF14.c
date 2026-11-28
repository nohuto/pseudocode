/*
 * XREFs of sub_1803DBF14 @ 0x1803DBF14
 * Callers:
 *     sub_1803DC9D0 @ 0x1803DC9D0 (sub_1803DC9D0.c)
 *     sub_1803DCB10 @ 0x1803DCB10 (sub_1803DCB10.c)
 *     sub_1803DCC30 @ 0x1803DCC30 (sub_1803DCC30.c)
 *     sub_18049CD40 @ 0x18049CD40 (sub_18049CD40.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_1803DBF14(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return sub_1800BC3D0(2 * v1);
  return result;
}
