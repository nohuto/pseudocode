/*
 * XREFs of BaseNlsDllInitialize @ 0x18001511C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180013FE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x18001518C (NlsProcessInitialize.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     NlsProcessDestroy @ 0x1800CE498 (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800CE660 (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800D0618 (DestroySortingGlobals.c)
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
