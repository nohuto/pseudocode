/*
 * XREFs of StateRepoNewMenuCache_RebuildCacheAsync @ 0x180039590
 * Callers:
 *     InvalidateFileClassAndHandler @ 0x180039520 (InvalidateFileClassAndHandler.c)
 * Callees:
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800395C8 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x180039608 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 StateRepoNewMenuCache_RebuildCacheAsync()
{
  StateRepoNewMenuCache *Instance; // rax
  int v1; // ebx
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = StateRepoNewMenuCache::GetInstance();
  if ( Instance )
  {
    v1 = StateRepoNewMenuCache::RebuildCacheAsync(Instance);
    if ( v1 >= 0 )
      return 0LL;
    v3 = 585LL;
  }
  else
  {
    v1 = -2147024882;
    v3 = 584LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v1,
    v4);
  return (unsigned int)v1;
}
