/*
 * XREFs of sub_180212454 @ 0x180212454
 * Callers:
 *     sub_180216B34 @ 0x180216B34 (sub_180216B34.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 */

__int64 __fastcall sub_180212454(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  int v3; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v6 = 0;
  if ( a1 && a1->mkid.cb && SHCreateItemFromIDList(a1, &stru_1805F46A0, &ppv) >= 0 )
  {
    v3 = sub_1801EB3E4((__int64)ppv, v2, &v6);
    v4 = v6;
    if ( v3 < 0 )
      v4 = 0;
    v1 = v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
