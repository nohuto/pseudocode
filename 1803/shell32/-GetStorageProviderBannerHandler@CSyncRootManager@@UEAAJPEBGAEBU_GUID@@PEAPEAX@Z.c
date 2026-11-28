/*
 * XREFs of ?GetStorageProviderBannerHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180370710
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18004BE00 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FBBC (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderBannerHandler(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int HandlerHelper; // ebx
  __int64 v9; // rdx
  RTL_SRWLOCK *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  HandlerHelper = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  if ( HandlerHelper < 0 )
  {
    v9 = 790LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)HandlerHelper);
    return (unsigned int)HandlerHelper;
  }
  v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
  *a4 = 0LL;
  HandlerHelper = CSyncRootManagerCache::GetHandlerHelper(v11, 1, a2, (__int64)a3, a4);
  if ( HandlerHelper < 0 )
  {
    v9 = 791LL;
    goto LABEL_3;
  }
  return 0LL;
}
