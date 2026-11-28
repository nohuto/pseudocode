/*
 * XREFs of sub_1801E2454 @ 0x1801E2454
 * Callers:
 *     sub_180061F04 @ 0x180061F04 (sub_180061F04.c)
 *     sub_180326BB8 @ 0x180326BB8 (sub_180326BB8.c)
 *     sub_1803F3698 @ 0x1803F3698 (sub_1803F3698.c)
 *     sub_1804024CC @ 0x1804024CC (sub_1804024CC.c)
 *     sub_180403BB0 @ 0x180403BB0 (sub_180403BB0.c)
 *     sub_1804A07E0 @ 0x1804A07E0 (sub_1804A07E0.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E2454(_QWORD *a1, __int128 *a2, ULONG *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  propvarIn.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_1800653A8(a1, (__int64)&v6, &propvarIn);
  if ( v4 >= 0 )
  {
    *a3 = 0;
    if ( propvarIn.vt )
      v4 = PropVariantToUInt32(&propvarIn, a3);
    else
      v4 = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v4;
}
