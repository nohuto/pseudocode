/*
 * XREFs of sub_180284208 @ 0x180284208
 * Callers:
 *     sub_1803F1BC8 @ 0x1803F1BC8 (sub_1803F1BC8.c)
 *     sub_1803F1E28 @ 0x1803F1E28 (sub_1803F1E28.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800913C8 @ 0x1800913C8 (sub_1800913C8.c)
 *     sub_180121FA4 @ 0x180121FA4 (sub_180121FA4.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
bool sub_180284208()
{
  int v0; // eax
  __int64 v2; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v4[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !dword_1806D73C8 )
  {
    v4[0] = retaddr;
    v4[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp";
    v4[2] = 0LL;
    v5 = 804;
    sub_1800913C8(dword_1806DB578, 1u);
    sub_180063BEC(&v2);
    v0 = sub_180121FA4();
    if ( v0 < 0 )
      sub_1801DF924(v0, (__int64)&v2, 0x98CEB1u, (__int64)v4);
    if ( v2 )
      *(_DWORD *)(v2 + 16) = v3;
  }
  return dword_1806D73C8 == 1;
}
