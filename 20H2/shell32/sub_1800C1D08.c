/*
 * XREFs of sub_1800C1D08 @ 0x1800C1D08
 * Callers:
 *     sub_180127008 @ 0x180127008 (sub_180127008.c)
 *     sub_1803F0AC4 @ 0x1803F0AC4 (sub_1803F0AC4.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800937D8 @ 0x1800937D8 (sub_1800937D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180126EB4 @ 0x180126EB4 (sub_180126EB4.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C1D08(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+28h] [rbp-48h] BYREF
  int v7; // [rsp+34h] [rbp-3Ch]
  _QWORD v8[3]; // [rsp+38h] [rbp-38h] BYREF
  __int16 v9; // [rsp+50h] [rbp-20h]
  _QWORD *v10; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v10 = a2;
  *a2 = 0LL;
  v5 = &v10;
  v8[0] = retaddr;
  v8[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v8[2] = 0LL;
  v9 = 684;
  sub_1800937D8(dword_1806D8D30, 1u);
  sub_180063BEC(&v6);
  v2 = sub_180126EB4(&v5);
  v3 = v2;
  if ( v2 < 0 )
    sub_1801DF924((unsigned int)v2, &v6, 15815625LL, v8);
  if ( v6 )
    *(_DWORD *)(v6 + 16) = v7;
  sub_1800937D8(dword_1806D8D30, 1u);
  return v3;
}
