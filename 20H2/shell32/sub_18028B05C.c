/*
 * XREFs of sub_18028B05C @ 0x18028B05C
 * Callers:
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18028B05C(__int64 a1, const ITEMIDLIST *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147418113;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v3 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, __int64))(**(_QWORD **)(a1 + 32) + 88LL))(
             *(_QWORD *)(a1 + 32),
             ppv,
             3LL,
             3LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
