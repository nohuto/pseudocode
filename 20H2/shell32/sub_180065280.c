/*
 * XREFs of sub_180065280 @ 0x180065280
 * Callers:
 *     sub_180065180 @ 0x180065180 (sub_180065180.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 *     sub_18041A534 @ 0x18041A534 (sub_18041A534.c)
 *     sub_18041A6A0 @ 0x18041A6A0 (sub_18041A6A0.c)
 *     sub_18041BAE0 @ 0x18041BAE0 (sub_18041BAE0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180065310 @ 0x180065310 (sub_180065310.c)
 *     sub_1800653E0 @ 0x1800653E0 (sub_1800653E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180065280(__int64 a1)
{
  char v1; // bl
  __int64 v2; // r8
  _BYTE v4[16]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( (int)sub_1800653E0(&v7, a1, 8LL) >= 0 )
  {
    v5 = xmmword_1806027B0;
    v6 = 4;
    v1 = 0;
    if ( (int)sub_180065310(&v7, &v5, v2, v4) >= 0 )
      v1 = v4[0];
  }
  sub_18001D3AC(&v7);
  return v1;
}
