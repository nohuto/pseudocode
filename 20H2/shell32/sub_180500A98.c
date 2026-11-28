/*
 * XREFs of sub_180500A98 @ 0x180500A98
 * Callers:
 *     sub_180501240 @ 0x180501240 (sub_180501240.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FE38C @ 0x1804FE38C (sub_1804FE38C.c)
 */

__int64 __fastcall sub_180500A98(__int64 a1)
{
  int v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 32), &stru_1805F46A0, &ppv);
  if ( v2 >= 0 )
  {
    v2 = sub_1804FE38C((__int64 *)ppv, 3 - (unsigned int)(*(_DWORD *)(a1 + 48) != 1));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
