/*
 * XREFs of StateRepoNewMenuCache_RebuildCacheAsync @ 0x1800A3B20
 * Callers:
 *     InvalidateFileClassAndHandler @ 0x1800A3AAC (InvalidateFileClassAndHandler.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x1800A3B58 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0957fee76181781b18b3a97879f2f2c1___ @ 0x180495F44 (Windows--Internal--ComTaskPool--QueueTask__lambda_0957fee76181781b18b3a97879f2f2c1___.c)
 */

__int64 StateRepoNewMenuCache_RebuildCacheAsync()
{
  struct StateRepoNewMenuCache *Instance; // rax
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateRepoNewMenuCache *v8; // [rsp+30h] [rbp+8h] BYREF

  Instance = StateRepoNewMenuCache::GetInstance();
  if ( Instance )
  {
    if ( *((_QWORD *)Instance + 5)
      && (v5 = *((unsigned int *)Instance + 13),
          v8 = Instance,
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_0957fee76181781b18b3a97879f2f2c1___(v1, 258LL, v5, &v8),
          v2 = v6,
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v2 = 0;
    }
    if ( v2 >= 0 )
      return 0LL;
    v4 = 424LL;
  }
  else
  {
    v2 = -2147024882;
    v4 = 423LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
