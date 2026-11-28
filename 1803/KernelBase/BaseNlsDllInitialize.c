/*
 * XREFs of BaseNlsDllInitialize @ 0x180009130
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800080CC (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x180009604 (NlsProcessInitialize.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     NlsProcessDestroy @ 0x1800B87F4 (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800B8974 (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800BA58C (DestroySortingGlobals.c)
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
