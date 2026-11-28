/*
 * XREFs of sub_1802BBA60 @ 0x1802BBA60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 */

__int64 __fastcall sub_1802BBA60(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v5; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = sub_1802BD43C(a1 - 16);
  if ( v5 >= 0 )
  {
    v5 = SHELL32_851((__int128 *)(a1 + 12), (__int64)&stru_1805FE7A8, (__int64)&v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v8 + 80LL))(v8, &psz);
      if ( v5 >= 0 )
      {
        v5 = SHStrDupW(psz, a3);
        CoTaskMemFree((LPVOID)psz);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
