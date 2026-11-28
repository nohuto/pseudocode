/*
 * XREFs of sub_1800E77DC @ 0x1800E77DC
 * Callers:
 *     sub_1800E7604 @ 0x1800E7604 (sub_1800E7604.c)
 *     sub_1800E7700 @ 0x1800E7700 (sub_1800E7700.c)
 *     sub_1803B414C @ 0x1803B414C (sub_1803B414C.c)
 *     sub_1803D0C60 @ 0x1803D0C60 (sub_1803D0C60.c)
 *     sub_1804EAF40 @ 0x1804EAF40 (sub_1804EAF40.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180073838 @ 0x180073838 (sub_180073838.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E77DC(const ITEMIDLIST *a1, __int128 *a2)
{
  int v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = xmmword_1805F61F0;
  v3 = SHCreateItemFromIDList(a1, &stru_1805F46A0, &ppv);
  if ( v3 >= 0 )
  {
    v3 = sub_180073838((IUnknown *)ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
