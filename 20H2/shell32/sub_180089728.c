/*
 * XREFs of sub_180089728 @ 0x180089728
 * Callers:
 *     sub_18008969C @ 0x18008969C (sub_18008969C.c)
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 *     sub_18010CDF0 @ 0x18010CDF0 (sub_18010CDF0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18008996C @ 0x18008996C (sub_18008996C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180089728(unsigned int a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = sub_18008996C(a1, ppv, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
