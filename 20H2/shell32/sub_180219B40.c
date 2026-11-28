/*
 * XREFs of sub_180219B40 @ 0x180219B40
 * Callers:
 *     sub_180210BF8 @ 0x180210BF8 (sub_180210BF8.c)
 *     sub_1803CC254 @ 0x1803CC254 (sub_1803CC254.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180219B40(const ITEMIDLIST *a1, IID *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = stru_180602260;
  v3 = SHCreateItemFromIDList(a1, &stru_1805F4700, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64 *, IID *))(*(_QWORD *)ppv + 112LL))(ppv, &qword_1805F73C0, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
