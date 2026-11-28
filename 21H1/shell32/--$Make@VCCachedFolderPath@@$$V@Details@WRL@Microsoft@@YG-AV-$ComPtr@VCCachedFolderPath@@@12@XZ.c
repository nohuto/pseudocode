/*
 * XREFs of ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x69BE4504
 * Callers:
 *     ?GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z @ 0x69BE500C (-GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z.c)
 *     ?_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PAPAG@Z @ 0x69BE6740 (-_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@P.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCachedFolderPath@@QAE@XZ @ 0x69BE46F1 (--0CCachedFolderPath@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CCachedFolderPath,>(_DWORD *this)
{
  CCachedFolderPath *v2; // eax
  CCachedFolderPath *v3; // eax

  *this = 0;
  v2 = (CCachedFolderPath *)operator new(0x20u);
  if ( v2 )
  {
    v3 = CCachedFolderPath::CCachedFolderPath(v2);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(this, (int)v3);
  }
  return this;
}
