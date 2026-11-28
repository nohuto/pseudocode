/*
 * XREFs of sub_1804F73FC @ 0x1804F73FC
 * Callers:
 *     sub_1804F70D4 @ 0x1804F70D4 (sub_1804F70D4.c)
 *     sub_1804F76E8 @ 0x1804F76E8 (sub_1804F76E8.c)
 *     sub_1804F8A64 @ 0x1804F8A64 (sub_1804F8A64.c)
 *     sub_1804F8E9C @ 0x1804F8E9C (sub_1804F8E9C.c)
 *     sub_1804F9000 @ 0x1804F9000 (sub_1804F9000.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F73FC(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, LPVOID, _DWORD *),
        unsigned int a3,
        _DWORD *a4,
        int a5,
        void **ppv)
{
  int v9; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-20h] BYREF

  if ( a4 )
    *a4 = 0;
  *ppv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)a1 + 96LL))(a1, a3, &v12, &v14);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 104LL))(a1, v14, &pv);
    if ( v9 >= 0 )
    {
      v9 = sub_18008C0D4((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v12, (LPITEMIDLIST *)&pidl);
      if ( v9 >= 0 )
      {
        v9 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, ppv);
        if ( v9 >= 0 && a2 && a4 )
          v9 = (**a2)(a2, v12, a4);
        CoTaskMemFree((LPVOID)pidl);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v9;
}
