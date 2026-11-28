/*
 * XREFs of BaseNlsDllInitialize @ 0x180017C1C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180016944 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x180018160 (NlsProcessInitialize.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     NlsProcessDestroy @ 0x1800F81E0 (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800F83AC (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800F9FE4 (DestroySortingGlobals.c)
 */

char __fastcall BaseNlsDllInitialize(__int64 a1, int a2, __int64 a3)
{
  if ( a2 != 1 )
  {
    if ( !a2 )
    {
      DestroySortingGlobals();
      NlsProcessDestroy();
      NlsDestroyProcessCache();
    }
    return 1;
  }
  gpServerNlsUserInfo = a3 + 376;
  if ( !(unsigned int)NlsProcessInitialize() )
  {
    memset_0(&g_pSortHash, 0, 0x400uLL);
    memset_0(&g_pSortGuidHash, 0, 0x400uLL);
    memset_0(&g_pSortVersionDlls, 0, 0x50uLL);
    return 1;
  }
  return 0;
}
