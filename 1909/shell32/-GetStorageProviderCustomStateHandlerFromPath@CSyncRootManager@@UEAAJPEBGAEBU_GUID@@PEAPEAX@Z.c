/*
 * XREFs of ?GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D88F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800401B4 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800402F0 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderCustomStateHandlerFromPath(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // ebx
  int v9; // eax
  unsigned int v10; // edi
  RTL_SRWLOCK *v12; // rcx
  int HandlerFromPathHelper; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0;
  *a4 = 0LL;
  v9 = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
    *a4 = 0LL;
    HandlerFromPathHelper = CSyncRootManagerCache::GetHandlerFromPathHelper(v12, 2, a2, (__int64)a3, a4);
    if ( HandlerFromPathHelper < 0 )
      return (unsigned int)HandlerFromPathHelper;
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x326,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
