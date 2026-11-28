/*
 * XREFs of sub_18022CB64 @ 0x18022CB64
 * Callers:
 *     SHGetLocalizedName @ 0x18022DD60 (SHGetLocalizedName.c)
 *     SHELL32_946 @ 0x18022DE10 (SHELL32_946.c)
 *     SHRemoveLocalizedName @ 0x18022E5E0 (SHRemoveLocalizedName.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022B8FC @ 0x18022B8FC (sub_18022B8FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022CB64(PCWSTR pszPath, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  pbc = 0LL;
  v5 = sub_18022B8FC((__int64)pszPath, a2, &pbc);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = SHCreateItemFromParsingName(pszPath, pbc, &stru_1805F46A0, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_18064F8D8,
             &unk_180629CA8,
             a3);
    sub_180005630((__int64 *)&ppv);
  }
  sub_1800E2310((__int64 *)&pbc);
  return (unsigned int)v5;
}
