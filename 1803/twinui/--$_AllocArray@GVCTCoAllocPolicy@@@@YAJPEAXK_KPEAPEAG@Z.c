/*
 * XREFs of ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180006754
 * Callers:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013AB80 (-GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013BC00 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1803CAA74 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x1803D1A44 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _AllocArray<unsigned short,CTCoAllocPolicy>(void *a1, unsigned int a2, unsigned __int64 a3, void **a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return CTCoAllocPolicy::Alloc(a1, a2, 2 * a3, a4);
  else
    return -2147024362;
}
