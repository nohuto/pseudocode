/*
 * XREFs of SHFusionUninitialize @ 0x1800B7468
 * Callers:
 *     DllMain @ 0x1800F647C (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 SHFusionUninitialize()
{
  __int64 result; // rax

  if ( g_hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1LL;
  }
  result = (__int64)g_hmod;
  if ( g_hmod )
    result = -1LL;
  g_hmod = (HMODULE)result;
  return result;
}
