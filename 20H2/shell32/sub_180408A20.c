/*
 * XREFs of sub_180408A20 @ 0x180408A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180408A20(__int64 a1, BSTR *a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(a1 + 56) + 152LL))(a1 + 56, &pv);
    if ( v3 >= 0 )
    {
      v3 = sub_1800A8B28((const OLECHAR *)pv, a2);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
