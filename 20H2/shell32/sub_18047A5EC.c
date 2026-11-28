/*
 * XREFs of sub_18047A5EC @ 0x18047A5EC
 * Callers:
 *     sub_18047AFD0 @ 0x18047AFD0 (sub_18047AFD0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

signed int __fastcall sub_18047A5EC(__int64 a1, _WORD *a2)
{
  signed int result; // eax
  UINT v4; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4E8h] BYREF
  WCHAR pszPath[264]; // [rsp+2F0h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a1 + 160LL))(a1, pszPath, 260LL);
  if ( result >= 0 )
  {
    if ( SHGetFileInfoW_0(pszPath, 0x10u, &psfi, v4, 0x210u) )
      return sub_180055790(a2, 260LL, (__int64)psfi.szDisplayName);
    else
      return sub_180036360();
  }
  return result;
}
