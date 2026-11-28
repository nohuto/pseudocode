/*
 * XREFs of ?GetStorageProviderCustomStateHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D9E20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18007E1AC (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18007FA58 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderCustomStateHandlerFromPath(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int HandlerFromPathHelper; // ebx
  __int64 v9; // rdx
  RTL_SRWLOCK *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  HandlerFromPathHelper = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  if ( HandlerFromPathHelper < 0 )
  {
    v9 = 806LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)HandlerFromPathHelper);
    return (unsigned int)HandlerFromPathHelper;
  }
  v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
  *a4 = 0LL;
  HandlerFromPathHelper = CSyncRootManagerCache::GetHandlerFromPathHelper(v11, 2, a2, (__int64)a3, a4);
  if ( HandlerFromPathHelper < 0 )
  {
    v9 = 807LL;
    goto LABEL_3;
  }
  return 0LL;
}
