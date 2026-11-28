/*
 * XREFs of sub_180484A5C @ 0x180484A5C
 * Callers:
 *     sub_1804840F0 @ 0x1804840F0 (sub_1804840F0.c)
 *     sub_180484110 @ 0x180484110 (sub_180484110.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180325E54 @ 0x180325E54 (sub_180325E54.c)
 *     sub_180484B68 @ 0x180484B68 (sub_180484B68.c)
 */

__int64 __fastcall sub_180484A5C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v9; // ebx
  LPVOID v11; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (a3 & 0x1000) != 0 || (int)sub_180484B68(a1, a2, 0LL, &pv) < 0 )
  {
    v9 = sub_180325E54(a1, 4096, (LPBC *)&pv);
    if ( v9 >= 0 )
    {
      v9 = sub_180484B68(a1, a2, pv, &v11);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, __int64, _QWORD *))(*(_QWORD *)a1 + 168LL))(
               a1,
               v11,
               a3,
               a4,
               a5);
        CoTaskMemFree(v11);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  else
  {
    CoTaskMemFree(pv);
    v9 = -2147024713;
  }
  return SHCORE_103((unsigned int)v9);
}
