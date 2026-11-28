/*
 * XREFs of sub_18033C8D0 @ 0x18033C8D0
 * Callers:
 *     sub_18033C53C @ 0x18033C53C (sub_18033C53C.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033C8D0(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)a2 + 192LL))(a2, a3, &pidl);
  if ( v5 >= 0 )
  {
    v5 = SHBindToObject(0LL, pidl, 0LL, &stru_1805FCBF8, a4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v5;
}
