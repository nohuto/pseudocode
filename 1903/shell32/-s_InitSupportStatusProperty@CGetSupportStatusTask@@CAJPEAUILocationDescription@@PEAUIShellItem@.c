/*
 * XREFs of ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x180400F5C
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1804012B0 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802389F8 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?AllowFullLibraryExperience@@YAHXZ @ 0x180251BCC (-AllowFullLibraryExperience@@YAHXZ.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1802530D4 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802532C8 (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     CanEnumerateItem @ 0x1804D5EE0 (CanEnumerateItem.c)
 */

__int64 __fastcall CGetSupportStatusTask::s_InitSupportStatusProperty(
        struct ILocationDescription *a1,
        struct IShellItem *a2,
        int a3,
        struct tagPROPVARIANT *a4)
{
  int v8; // esi

  if ( !(unsigned int)AllowFullLibraryExperience() || a3 && (unsigned int)IsNetworkItem(a2) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)IsUnsupportedLocation(a1) )
    {
      a4->lVal = 1;
LABEL_12:
      a4->vt = 19;
      return 0LL;
    }
  }
  a4->lVal = 0;
  a4->vt = 19;
  if ( !(unsigned int)CanEnumerateItem(a2) )
  {
    a4->lVal = 2;
    goto LABEL_12;
  }
  if ( !v8 && !(unsigned int)IsFastLocation((__int64)a2, 0) )
  {
    a4->lVal = 3;
    goto LABEL_12;
  }
  return 0LL;
}
