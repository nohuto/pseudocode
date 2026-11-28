/*
 * XREFs of _lambda_230309e0badc6f02105b4f3a5ad61472_::_lambda_230309e0badc6f02105b4f3a5ad61472_ @ 0x1800C05EC
 * Callers:
 *     ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800AAEE0 (-UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800707C8 (-InternalAddRef@-$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_230309e0badc6f02105b4f3a5ad61472_::_lambda_230309e0badc6f02105b4f3a5ad61472_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // r10

  *a1 = *a2;
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::InternalAddRef(a1);
  return v2;
}
