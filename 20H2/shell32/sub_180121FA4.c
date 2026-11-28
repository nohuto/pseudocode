/*
 * XREFs of sub_180121FA4 @ 0x180121FA4
 * Callers:
 *     sub_180284208 @ 0x180284208 (sub_180284208.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802839E4 @ 0x1802839E4 (sub_1802839E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180121FA4()
{
  int v0; // eax
  unsigned int v1; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+38h] [rbp-30h]
  _BYTE v5[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v6 = 0LL;
  v4 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers", 0x3Fu, 0x3Eu);
  if ( (int)sub_1802839E4(v4, &v6) < 0 )
    goto LABEL_5;
  v0 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 72LL))(v6, v5);
  v1 = v0;
  if ( v0 >= 0 )
  {
    dword_1806D73C8 = 2 - (v5[0] != 0);
LABEL_5:
    v1 = 0;
    goto LABEL_6;
  }
  sub_18006CA9C(
    (int)retaddr,
    812,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v0);
LABEL_6:
  sub_18001D3AC(&v6);
  return v1;
}
