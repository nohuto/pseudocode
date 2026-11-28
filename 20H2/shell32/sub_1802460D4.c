/*
 * XREFs of sub_1802460D4 @ 0x1802460D4
 * Callers:
 *     sub_1804926B0 @ 0x1804926B0 (sub_1804926B0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802460D4(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v4; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)a1 + 32LL))(a1, &pidl);
  if ( v4 )
  {
    if ( v4 >= 0 )
      return (unsigned int)-2147467259;
  }
  else
  {
    v4 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, a3);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v4;
}
