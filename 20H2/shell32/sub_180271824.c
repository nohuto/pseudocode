/*
 * XREFs of sub_180271824 @ 0x180271824
 * Callers:
 *     sub_18026E6E8 @ 0x18026E6E8 (sub_18026E6E8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180093E14 @ 0x180093E14 (sub_180093E14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18026E7B4 @ 0x18026E7B4 (sub_18026E7B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180271824(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v8 = a2;
  v7 = a3;
  v9 = 0LL;
  sub_18001D3AC(&v9);
  v5 = sub_18026E7B4(&v9, &v8, &v7);
  if ( v5 >= 0 )
  {
    sub_180093E14((__int64 *)(a1 + 48), a2);
    *(_QWORD *)(a1 + 56) = v9;
    sub_18001D3AC(&v9);
  }
  sub_18001D3AC(&v9);
  return (unsigned int)v5;
}
