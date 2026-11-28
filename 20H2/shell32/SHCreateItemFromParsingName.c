/*
 * XREFs of SHCreateItemFromParsingName @ 0x180043520
 * Callers:
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     sub_18006E27C @ 0x18006E27C (sub_18006E27C.c)
 *     sub_180073DEC @ 0x180073DEC (sub_180073DEC.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_1800D2330 @ 0x1800D2330 (sub_1800D2330.c)
 *     sub_1801FB600 @ 0x1801FB600 (sub_1801FB600.c)
 *     sub_180212990 @ 0x180212990 (sub_180212990.c)
 *     sub_18022CB64 @ 0x18022CB64 (sub_18022CB64.c)
 *     SHGetPropertyStoreFromParsingName @ 0x18022E0F0 (SHGetPropertyStoreFromParsingName.c)
 *     SHSetLocalizedName @ 0x18022E680 (SHSetLocalizedName.c)
 *     sub_18024D83C @ 0x18024D83C (sub_18024D83C.c)
 *     sub_180269AE4 @ 0x180269AE4 (sub_180269AE4.c)
 *     sub_18026C4CC @ 0x18026C4CC (sub_18026C4CC.c)
 *     sub_18028AFC0 @ 0x18028AFC0 (sub_18028AFC0.c)
 *     sub_18028B160 @ 0x18028B160 (sub_18028B160.c)
 *     sub_18028B4F4 @ 0x18028B4F4 (sub_18028B4F4.c)
 *     sub_1802A09A0 @ 0x1802A09A0 (sub_1802A09A0.c)
 *     sub_1802AA1E4 @ 0x1802AA1E4 (sub_1802AA1E4.c)
 *     sub_1802B15C8 @ 0x1802B15C8 (sub_1802B15C8.c)
 *     sub_1802B2B70 @ 0x1802B2B70 (sub_1802B2B70.c)
 *     sub_1802EB3B0 @ 0x1802EB3B0 (sub_1802EB3B0.c)
 *     sub_180323D0C @ 0x180323D0C (sub_180323D0C.c)
 *     sub_180326910 @ 0x180326910 (sub_180326910.c)
 *     sub_180327220 @ 0x180327220 (sub_180327220.c)
 *     sub_18033BFF0 @ 0x18033BFF0 (sub_18033BFF0.c)
 *     sub_1803937D4 @ 0x1803937D4 (sub_1803937D4.c)
 *     sub_1803ACE38 @ 0x1803ACE38 (sub_1803ACE38.c)
 *     sub_1803B26B0 @ 0x1803B26B0 (sub_1803B26B0.c)
 *     sub_1803B3624 @ 0x1803B3624 (sub_1803B3624.c)
 *     sub_1803FA3BC @ 0x1803FA3BC (sub_1803FA3BC.c)
 *     sub_1803FF550 @ 0x1803FF550 (sub_1803FF550.c)
 *     sub_1803FF904 @ 0x1803FF904 (sub_1803FF904.c)
 *     sub_1804860A4 @ 0x1804860A4 (sub_1804860A4.c)
 *     sub_180486A2C @ 0x180486A2C (sub_180486A2C.c)
 *     sub_18049377C @ 0x18049377C (sub_18049377C.c)
 *     sub_1804993B0 @ 0x1804993B0 (sub_1804993B0.c)
 *     sub_1804A00AC @ 0x1804A00AC (sub_1804A00AC.c)
 *     sub_1804A4494 @ 0x1804A4494 (sub_1804A4494.c)
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 *     sub_1804E2F2C @ 0x1804E2F2C (sub_1804E2F2C.c)
 *     sub_1804E317C @ 0x1804E317C (sub_1804E317C.c)
 *     sub_1804F2EDC @ 0x1804F2EDC (sub_1804F2EDC.c)
 *     sub_1804F4420 @ 0x1804F4420 (sub_1804F4420.c)
 *     sub_180569AEC @ 0x180569AEC (sub_180569AEC.c)
 *     sub_18056A8AC @ 0x18056A8AC (sub_18056A8AC.c)
 *     sub_18056CA50 @ 0x18056CA50 (sub_18056CA50.c)
 * Callees:
 *     sub_180043408 @ 0x180043408 (sub_180043408.c)
 *     sub_180043648 @ 0x180043648 (sub_180043648.c)
 *     sub_1800436CC @ 0x1800436CC (sub_1800436CC.c)
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800B21D0 @ 0x1800B21D0 (sub_1800B21D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  HRESULT v8; // ebx
  IBindCtx *pbca; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  *ppv = 0LL;
  v8 = sub_1800B21D0(pszPath, &v12);
  if ( v8 >= 0 )
  {
    v8 = sub_180043648(pbc, L"ParseAndCreateItem", v12, &pbca);
    if ( v8 >= 0 )
    {
      if ( !pbc )
        v8 = sub_1800436CC(pbca, L"Parse Translate Aliases", 0LL);
      if ( v8 >= 0 )
      {
        v8 = SHParseDisplayName(pszPath, pbca, &ppidl, 0, 0LL);
        if ( v8 >= 0 )
        {
          v8 = sub_180043408((__int64)pbca, (__int64)riid, ppv);
          if ( v8 < 0 )
            v8 = SHCreateItemFromIDList(ppidl, riid, ppv);
          CoTaskMemFree(ppidl);
        }
      }
      ((void (__fastcall *)(IBindCtx *))pbca->lpVtbl->Release)(pbca);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v8;
}
