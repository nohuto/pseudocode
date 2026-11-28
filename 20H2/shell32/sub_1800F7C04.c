/*
 * XREFs of sub_1800F7C04 @ 0x1800F7C04
 * Callers:
 *     sub_1800F77A4 @ 0x1800F77A4 (sub_1800F77A4.c)
 *     sub_1800F797C @ 0x1800F797C (sub_1800F797C.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800F7C94 @ 0x1800F7C94 (sub_1800F7C94.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800F7C04(__int64 a1)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 596) & 0x10000000) == 0
    && SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 312), &stru_1805F46A0, &ppv) >= 0 )
  {
    sub_1800F7C94((a1 + 48) & -(__int64)(a1 != 0), ppv, *(_QWORD *)(a1 + 472));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
