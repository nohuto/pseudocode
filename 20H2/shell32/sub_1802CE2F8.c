/*
 * XREFs of sub_1802CE2F8 @ 0x1802CE2F8
 * Callers:
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800E2E44 @ 0x1800E2E44 (sub_1800E2E44.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1802CE2F8(__int64 a1, const WCHAR *a2, char a3, __int64 *a4, __int64 a5, LPVOID *a6)
{
  char v6; // bl
  int v10; // esi
  __int64 v11; // rax
  LPVOID i; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  for ( i = 0LL;
        !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)a5 + 24LL))(a5, 1LL, &i, v15);
        CoTaskMemFree(i) )
  {
    memset(String1, 0, 0x208uLL);
    if ( a3 )
    {
      v10 = sub_1800E2E44(a4, (__int64)i, (__int64)&xmmword_180610798, String1, 0x104u);
    }
    else
    {
      if ( (int)sub_1800E2EEC((IShellFolder *)a4, i, 0x8001u, &pv) < 0 )
        continue;
      v11 = 0LL;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
        v11 = 2LL;
      v10 = sub_180055790(String1, 260LL, (__int64)pv + 2 * v11);
      CoTaskMemFree(pv);
    }
    if ( v10 >= 0 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
    {
      v6 = 1;
      *a6 = i;
      return v6;
    }
  }
  *a6 = 0LL;
  return v6;
}
