/*
 * XREFs of sub_18050EAF4 @ 0x18050EAF4
 * Callers:
 *     sub_18033FD00 @ 0x18033FD00 (sub_18033FD00.c)
 *     sub_1803767F4 @ 0x1803767F4 (sub_1803767F4.c)
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     sub_18050EF3C @ 0x18050EF3C (sub_18050EF3C.c)
 */

__int64 __fastcall sub_18050EAF4(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  STGMEDIUM v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  result = sub_180005DE8(a1, (__int64)&v7, (__int64)&v8);
  if ( (int)result >= 0 )
  {
    v4 = sub_18050EF3C(v7.hBitmap);
    *a2 = v4;
    v5 = v4;
    sub_180005D84(v6, &v7);
    return v5 == 0 ? 0x8007000E : 0;
  }
  return result;
}
