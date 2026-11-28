/*
 * XREFs of sub_180326D40 @ 0x180326D40
 * Callers:
 *     sub_180326DE0 @ 0x180326DE0 (sub_180326DE0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180065310 @ 0x180065310 (sub_180065310.c)
 *     sub_1800653E0 @ 0x1800653E0 (sub_1800653E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180326D40(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v1; // bl
  __int64 v2; // r8
  _BYTE v4[16]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( (int)sub_1800653E0(&v7, a1, 4u) >= 0 )
  {
    v5 = xmmword_1806026C0;
    v6 = 100;
    if ( (int)sub_180065310((__int64)&v7, &v5, v2, v4) >= 0 )
      v1 = v4[0] != 0;
  }
  sub_18001D3AC(&v7);
  return v1;
}
