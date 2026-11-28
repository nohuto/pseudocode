/*
 * XREFs of SHCreateItemWithParent @ 0x18004FA40
 * Callers:
 *     sub_180006E04 @ 0x180006E04 (sub_180006E04.c)
 *     sub_1800096E0 @ 0x1800096E0 (sub_1800096E0.c)
 *     sub_180012C4C @ 0x180012C4C (sub_180012C4C.c)
 *     sub_180033AE0 @ 0x180033AE0 (sub_180033AE0.c)
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 *     sub_1801CBE18 @ 0x1801CBE18 (sub_1801CBE18.c)
 *     sub_1801FA7F0 @ 0x1801FA7F0 (sub_1801FA7F0.c)
 *     sub_180205A50 @ 0x180205A50 (sub_180205A50.c)
 *     sub_180208C60 @ 0x180208C60 (sub_180208C60.c)
 *     sub_1802090DC @ 0x1802090DC (sub_1802090DC.c)
 *     sub_180216498 @ 0x180216498 (sub_180216498.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 *     sub_180245970 @ 0x180245970 (sub_180245970.c)
 *     sub_18025D570 @ 0x18025D570 (sub_18025D570.c)
 *     sub_18027AD8C @ 0x18027AD8C (sub_18027AD8C.c)
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 *     sub_180289B98 @ 0x180289B98 (sub_180289B98.c)
 *     sub_180296C6C @ 0x180296C6C (sub_180296C6C.c)
 *     sub_180297740 @ 0x180297740 (sub_180297740.c)
 *     SHELL32_789 @ 0x1802A5750 (SHELL32_789.c)
 *     sub_1802EAF10 @ 0x1802EAF10 (sub_1802EAF10.c)
 *     sub_1802EC1CC @ 0x1802EC1CC (sub_1802EC1CC.c)
 *     sub_1802ECDF4 @ 0x1802ECDF4 (sub_1802ECDF4.c)
 *     sub_180344FE0 @ 0x180344FE0 (sub_180344FE0.c)
 *     sub_180360CA0 @ 0x180360CA0 (sub_180360CA0.c)
 *     sub_180368190 @ 0x180368190 (sub_180368190.c)
 *     sub_1803A10FC @ 0x1803A10FC (sub_1803A10FC.c)
 *     sub_1803B6A24 @ 0x1803B6A24 (sub_1803B6A24.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 *     sub_180481074 @ 0x180481074 (sub_180481074.c)
 *     sub_1804818BC @ 0x1804818BC (sub_1804818BC.c)
 *     sub_1804860A4 @ 0x1804860A4 (sub_1804860A4.c)
 *     sub_1804876FC @ 0x1804876FC (sub_1804876FC.c)
 *     sub_1804879D8 @ 0x1804879D8 (sub_1804879D8.c)
 *     sub_180489A10 @ 0x180489A10 (sub_180489A10.c)
 *     sub_18048AC04 @ 0x18048AC04 (sub_18048AC04.c)
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 *     sub_18048BD4C @ 0x18048BD4C (sub_18048BD4C.c)
 *     sub_180499DEC @ 0x180499DEC (sub_180499DEC.c)
 *     sub_1804AAAB0 @ 0x1804AAAB0 (sub_1804AAAB0.c)
 *     sub_1804C0320 @ 0x1804C0320 (sub_1804C0320.c)
 *     sub_1804F299C @ 0x1804F299C (sub_1804F299C.c)
 *     sub_1804F7230 @ 0x1804F7230 (sub_1804F7230.c)
 *     sub_1804FC598 @ 0x1804FC598 (sub_1804FC598.c)
 *     sub_180515038 @ 0x180515038 (sub_180515038.c)
 *     sub_180568E60 @ 0x180568E60 (sub_180568E60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemWithParent(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppvItem)
{
  HRESULT v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  *ppvItem = 0LL;
  v9 = CShellItem_CreateInstance(0LL, &unk_1805F4690, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)v11 + 24LL))(
           v11,
           pidlParent,
           psfParent,
           pidl);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v11)(v11, riid, ppvItem);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
