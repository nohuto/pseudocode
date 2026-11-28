/*
 * XREFs of BaseNlsDllInitialize @ 0x180011A4C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800107E0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x180011ABC (NlsProcessInitialize.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     NlsProcessDestroy @ 0x1800D5880 (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800D5A4C (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800D7684 (DestroySortingGlobals.c)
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
