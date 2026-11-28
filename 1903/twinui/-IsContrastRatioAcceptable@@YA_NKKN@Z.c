/*
 * XREFs of ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x18043BC1C
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x180380280 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803A8954 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180418400 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_CalculateLuminosity@@YANK@Z @ 0x18043BCF4 (-_CalculateLuminosity@@YANK@Z.c)
 */

bool __fastcall IsContrastRatioAcceptable(
        unsigned int clrBackground,
        unsigned int clrForeground,
        double contrastThreshold)
{
  double v4; // xmm6_8
  double v5; // xmm0_8

  v4 = _CalculateLuminosity(clrBackground);
  v5 = _CalculateLuminosity(clrForeground);
  return (fmax(v4, v5) + 0.05) / (fmin(v4, v5) + 0.05) >= contrastThreshold;
}
