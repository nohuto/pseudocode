/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180166B38
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18016935C (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18031E848 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180416280 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180432508 (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180438EB4 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(
        void *dwFlags,
        char cItems,
        unsigned __int64 ppv,
        wchar_t **hHeap)
{
  *hHeap = 0LL;
  if ( is_mul_ok(ppv, 2uLL) )
    return CTLocalAllocPolicy::Alloc(dwFlags, cItems, 2 * ppv, (void **)hHeap);
  else
    return 2147942934LL;
}
