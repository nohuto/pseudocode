/*
 * XREFs of sub_18035D6F4 @ 0x18035D6F4
 * Callers:
 *     sub_18035D650 @ 0x18035D650 (sub_18035D650.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035D6F4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        unsigned int a6,
        __int64 a7)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const WCHAR *, _DWORD, LPVOID *))(*(_QWORD *)a7 + 48LL))(
         a7,
         a1,
         a2,
         &pszStart,
         0,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = sub_180055790(a5, a6, (__int64)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
