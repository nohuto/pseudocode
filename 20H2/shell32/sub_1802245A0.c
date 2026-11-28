/*
 * XREFs of sub_1802245A0 @ 0x1802245A0
 * Callers:
 *     sub_1800A3D54 @ 0x1800A3D54 (sub_1800A3D54.c)
 * Callees:
 *     sub_180025758 @ 0x180025758 (sub_180025758.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180228040 @ 0x180228040 (sub_180228040.c)
 */

__int64 __fastcall sub_1802245A0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        PCWSTR **a7)
{
  __int64 v7; // rax
  int v8; // r10d
  __int64 v9; // r11
  const char *v10; // r8
  __int64 v11; // rdi
  char v13[256]; // [rsp+30h] [rbp-118h] BYREF

  v7 = sub_180228040(a5, &unk_1805D3870, 2LL);
  if ( v7 )
  {
    v10 = *(const char **)(v7 + 8);
    v11 = *(_QWORD *)(v7 + 16);
    if ( (a5 & 0x1000000) == 0 )
    {
      if ( (a5 & 0x800000) != 0 )
        v11 = v9;
      return (unsigned int)sub_180025758((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    }
    if ( !v10 )
      return (unsigned int)sub_180025758((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    v8 = sub_180056860(v13, 128LL, v10, v9);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)sub_180025758((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    }
  }
  return (unsigned int)v8;
}
