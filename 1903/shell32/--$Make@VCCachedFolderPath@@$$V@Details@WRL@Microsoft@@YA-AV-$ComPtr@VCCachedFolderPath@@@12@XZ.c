/*
 * XREFs of ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x1803DF0D4
 * Callers:
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x1803E00EC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803E2020 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CCachedFolderPath@@QEAA@XZ @ 0x1803DF464 (--0CCachedFolderPath@@QEAA@XZ.c)
 */

CCachedFolderPath **__fastcall Microsoft::WRL::Details::Make<CCachedFolderPath,>(CCachedFolderPath **a1)
{
  CCachedFolderPath *v2; // rax
  CCachedFolderPath *v3; // rdi

  *a1 = 0LL;
  v2 = (CCachedFolderPath *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CCachedFolderPath::CCachedFolderPath(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
