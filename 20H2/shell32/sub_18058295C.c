/*
 * XREFs of sub_18058295C @ 0x18058295C
 * Callers:
 *     sub_18057B360 @ 0x18057B360 (sub_18057B360.c)
 *     sub_18057C4C0 @ 0x18057C4C0 (sub_18057C4C0.c)
 * Callees:
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1800C57B4 @ 0x1800C57B4 (sub_1800C57B4.c)
 *     sub_1800F0338 @ 0x1800F0338 (sub_1800F0338.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18058295C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-9h] BYREF
  __int16 v5; // [rsp+48h] [rbp+Fh]
  _QWORD v6[2]; // [rsp+50h] [rbp+17h] BYREF
  __int64 (__fastcall **v7)(_QWORD, __int64); // [rsp+60h] [rbp+27h] BYREF
  __int64 v8; // [rsp+68h] [rbp+2Fh]
  unsigned int v9; // [rsp+74h] [rbp+3Bh]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+5Fh]
  __int64 v11; // [rsp+A8h] [rbp+6Fh] BYREF

  v11 = a2;
  v3[0] = a1;
  v3[1] = &v11;
  v4[0] = retaddr;
  v4[1] = "shell\\shell32\\banners\\bannerbase.cpp";
  v4[2] = "BannerButtonInit";
  v5 = 108;
  sub_18009CE10(dword_1806DA808, 1u, 116);
  v6[0] = off_1805D2D88;
  v6[1] = v3;
  sub_1800F0338((__int64)&v7, 10397285, (__int64)v4);
  result = sub_1800C57B4((__int64)v6, &v7);
  if ( v8 )
  {
    result = v9;
    *(_DWORD *)(v8 + 16) = v9;
  }
  return result;
}
