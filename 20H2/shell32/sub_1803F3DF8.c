/*
 * XREFs of sub_1803F3DF8 @ 0x1803F3DF8
 * Callers:
 *     sub_1803F3F00 @ 0x1803F3F00 (sub_1803F3F00.c)
 *     sub_1805169C0 @ 0x1805169C0 (sub_1805169C0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800653E0 @ 0x1800653E0 (sub_1800653E0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C3344 @ 0x1800C3344 (sub_1800C3344.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180284350 @ 0x180284350 (sub_180284350.c)
 *     sub_1803F3D18 @ 0x1803F3D18 (sub_1803F3D18.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall sub_1803F3DF8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), const WCHAR *a2)
{
  bool v3; // bl
  bool v4; // zf
  __int128 v6; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp-18h]

  v3 = 0;
  lpString1 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v8 = 0LL;
  if ( (int)sub_1800653E0(&v8, a1, 8u) >= 0 )
  {
    sub_1800B14A0((__int64)&lpString1);
    v10 = -1LL;
    v11 = -1LL;
    v6 = xmmword_18064F8E8;
    v7 = 108;
    if ( (int)sub_1800C3344(&v8, &v6, (LARGE_INTEGER *)&lpString1) >= 0 )
    {
      if ( a2 )
        v4 = sub_180284350(&lpString1, a2, -1) == 2;
      else
        v4 = sub_1803F3D18(lpString1) == 0;
      v3 = v4;
    }
  }
  sub_18001D3AC(&v8);
  sub_1800B14A0((__int64)&lpString1);
  return v3;
}
