/*
 * XREFs of sub_1802BBB30 @ 0x1802BBB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 */

__int64 __fastcall sub_1802BBB30(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v4; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = SHELL32_851((__int128 *)(a1 + 12), (__int64)&stru_1805FE7A8, (__int64)&v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 80LL))(v7, &psz);
    if ( v4 >= 0 )
    {
      v4 = SHStrDupW(psz, a3);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
