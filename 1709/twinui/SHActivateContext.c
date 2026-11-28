/*
 * XREFs of SHActivateContext @ 0x1800E73EC
 * Callers:
 *     SHFusionLoadLibrary @ 0x1800E7394 (SHFusionLoadLibrary.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x1800E7450 (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(unsigned __int64 *pulCookie, int a2)
{
  HANDLE v3; // rcx

  *pulCookie = 0LL;
  v3 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    goto LABEL_5;
  if ( g_hmod )
  {
    if ( g_hmod == g_hActCtx )
      return 0;
    SHFusionInitializeFromModuleID((HINSTANCE__ *)0xFFFFFFFFFFFFFFFFLL, a2);
    v3 = g_hActCtx;
    if ( g_hActCtx != (HANDLE)-1LL )
    {
LABEL_5:
      *pulCookie = 0LL;
      return ActivateActCtx(v3, pulCookie);
    }
  }
  return 1;
}
