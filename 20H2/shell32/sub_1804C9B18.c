/*
 * XREFs of sub_1804C9B18 @ 0x1804C9B18
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180388FDC @ 0x180388FDC (sub_180388FDC.c)
 */

PWSTR __fastcall sub_1804C9B18(__int64 a1)
{
  const ITEMIDLIST *v1; // rdx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+38h] [rbp-20h] BYREF
  PWSTR v6; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(const ITEMIDLIST **)(a1 + 72);
  v6 = 0LL;
  if ( SHBindToFolderIDListParentEx(0LL, v1, 0LL, &stru_1805F4748, (void **)&v5, (LPCITEMIDLIST *)&v4) >= 0 )
  {
    sub_180388FDC(v5, v4, (__int64)&unk_1806028A0, (PWSTR *)(a1 + 104));
    sub_180388FDC(v5, v4, (__int64)&unk_180602888, &v6);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  return v6;
}
