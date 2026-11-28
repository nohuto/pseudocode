/*
 * XREFs of sub_180484998 @ 0x180484998
 * Callers:
 *     sub_1804843E0 @ 0x1804843E0 (sub_1804843E0.c)
 *     sub_180484420 @ 0x180484420 (sub_180484420.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180325E54 @ 0x180325E54 (sub_180325E54.c)
 *     sub_180484B68 @ 0x180484B68 (sub_180484B68.c)
 */

__int64 __fastcall sub_180484998(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rcx
  int v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPBC v12; // [rsp+38h] [rbp-40h] BYREF

  *a6 = 0LL;
  v9 = sub_180484B68(a1, a2, 0LL, &pv);
  if ( v9 >= 0 )
  {
    v9 = sub_180325E54(v8, a4, &v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, LPBC, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(
             a1,
             pv,
             v12,
             a5,
             a6);
      ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
