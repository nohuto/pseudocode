/*
 * XREFs of ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x18042165C
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x18035F900 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180387C74 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1803F4C30 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_CalculateLuminosity@@YANK@Z @ 0x1804216BC (-_CalculateLuminosity@@YANK@Z.c)
 */

bool __fastcall IsContrastRatioAcceptable(unsigned int a1, unsigned int a2, double a3)
{
  double v4; // xmm6_8
  double v5; // xmm0_8

  v4 = _CalculateLuminosity(a1);
  v5 = _CalculateLuminosity(a2);
  return (fmax(v4, v5) + 0.05) / (fmin(v4, v5) + 0.05) >= a3;
}
