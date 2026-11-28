/*
 * XREFs of sub_180269AE4 @ 0x180269AE4
 * Callers:
 *     sub_18001CCB0 @ 0x18001CCB0 (sub_18001CCB0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180269AE4(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, _QWORD *))(*(_QWORD *)a1 + 72LL))(a1, a2, 0LL, a3);
  if ( v6 < 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, 0LL, &stru_1805F46A0, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a1 + 80LL))(a1, ppv);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        sub_18001D3AC((__int64 *)&v10);
        v7 = CoCreateInstance(&stru_1805FB648, 0LL, 3u, &stru_1805FB658, &v10);
        v6 = v7;
        if ( v7 < 0 )
        {
          sub_18006CA9C((int)retaddr, 231, (int)"shell\\shell32\\appresolverexports.cpp", v7);
          sub_18001D3AC((__int64 *)&v10);
          return (unsigned int)v6;
        }
        v6 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               0LL,
               0LL,
               a3);
        sub_18001D3AC((__int64 *)&v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
