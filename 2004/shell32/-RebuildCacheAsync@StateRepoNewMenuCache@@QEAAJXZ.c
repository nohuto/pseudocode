/*
 * XREFs of ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800395C8
 * Callers:
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x180039590 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 *     ?EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1800B71D8 (-EnsureCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 * Callees:
 *     ??$QueueTask@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_f76f09cf0be51a1c693648f214e483ae_@@@Z @ 0x18003A850 (--$QueueTask@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache *this)
{
  __int64 v1; // r8
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  StateRepoNewMenuCache *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 5) )
    return 0LL;
  v1 = *((unsigned int *)this + 13);
  v7 = this;
  v2 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f76f09cf0be51a1c693648f214e483ae_>(this, 258LL, v1, &v7);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
