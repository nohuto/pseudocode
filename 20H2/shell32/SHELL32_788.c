/*
 * XREFs of SHELL32_788 @ 0x1802A56B0
 * Callers:
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A5544 @ 0x1802A5544 (sub_1802A5544.c)
 *     sub_1802A5588 @ 0x1802A5588 (sub_1802A5588.c)
 */

__int64 __fastcall SHELL32_788(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v5; // ebx
  const ITEMIDLIST *v6; // r11
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1802A5544(a2);
  if ( v5 >= 0 )
  {
    v5 = SHCreateItemFromIDList(v6, &stru_1805F46A0, &ppv);
    if ( v5 >= 0 )
    {
      v5 = sub_1802A5588((__int64)ppv, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
