/*
 * XREFs of SHActivateContext @ 0x180111A04
 * Callers:
 *     SHFusionLoadLibrary @ 0x180111B94 (SHFusionLoadLibrary.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x180111A74 (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(unsigned __int64 *pulCookie, int a2)
{
  HANDLE v3; // rcx

  *pulCookie = 0LL;
  v3 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    goto LABEL_7;
  if ( !g_hmod )
    return 1;
  if ( g_hmod == g_hActCtx )
    return 0;
  SHFusionInitializeFromModuleID((HINSTANCE__ *)0xFFFFFFFFFFFFFFFFLL, a2);
  v3 = g_hActCtx;
  if ( g_hActCtx == (HANDLE)-1LL )
    return 1;
LABEL_7:
  *pulCookie = 0LL;
  return ActivateActCtx(v3, pulCookie);
}
