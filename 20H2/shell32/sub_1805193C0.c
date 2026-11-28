/*
 * XREFs of sub_1805193C0 @ 0x1805193C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C7FD8 @ 0x1801C7FD8 (sub_1801C7FD8.c)
 *     sub_18050EBE0 @ 0x18050EBE0 (sub_18050EBE0.c)
 */

__int64 __fastcall sub_1805193C0(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  GUID rguid; // [rsp+28h] [rbp-D8h] BYREF
  _WORD v10[68]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR psz; // [rsp+C8h] [rbp-38h]
  int v12; // [rsp+D0h] [rbp-30h]
  OLECHAR sz[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v14[48]; // [rsp+130h] [rbp+30h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)a1 + 24LL))(a1, &rguid);
  if ( v6 >= 0 )
  {
    StringFromGUID2(&rguid, sz, 39);
    v6 = sub_180056860((char *)v14, 42LL, (const char *)L"::%s,", sz);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 80LL))(a1, a2, &pv);
      if ( v6 >= 0 )
      {
        v10[0] = 0;
        psz = v10;
        v12 = 65;
        sub_18050EBE0((__int64)v10, v14, 0xFFFFFFFF);
        sub_18050EBE0((__int64)v10, (const WCHAR *)pv, 0xFFFFFFFF);
        v6 = SHStrDupW(psz, a3);
        CoTaskMemFree(pv);
        sub_1801C7FD8(v10);
      }
    }
  }
  return (unsigned int)v6;
}
