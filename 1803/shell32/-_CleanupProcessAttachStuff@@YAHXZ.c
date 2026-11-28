/*
 * XREFs of ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18008FD18
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008FB48 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x180023E60 (-Release@CUserAssist@@UEAAKXZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1800264EC (-Release@CUADBLog@@QEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18005F100 (-Release@CIconCache@@UEAAKXZ.c)
 *     McGenEventUnregister @ 0x180090074 (McGenEventUnregister.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     DestroyHashItemTableCallback @ 0x18009A558 (DestroyHashItemTableCallback.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x1801F782C (-Detach@CIconCache@@QEAAXXZ.c)
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x1804D3868 (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ.c)
 */

__int64 _CleanupProcessAttachStuff(void)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v0; // rbx
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rdi
  volatile __int64 *v4; // rcx
  __int64 v5; // rdx
  volatile __int64 *v6; // rbx
  CUADBLog *v7; // rcx
  CUserAssist *v8; // rcx
  CIconCache *v9; // rbx
  BOOL fPending; // [rsp+20h] [rbp-28h] BYREF
  BOOL v11; // [rsp+24h] [rbp-24h] BYREF
  BOOL v12; // [rsp+28h] [rbp-20h] BYREF
  BOOL v13; // [rsp+2Ch] [rbp-1Ch] BYREF
  BOOL v14; // [rsp+30h] [rbp-18h] BYREF
  BOOL v15; // [rsp+34h] [rbp-14h] BYREF

  if ( g_tlsUndoManager != -1 )
  {
    TlsFree(g_tlsUndoManager);
    g_tlsUndoManager = -1;
  }
  if ( g_tlsRecycleBin != -1 )
  {
    TlsFree(g_tlsRecycleBin);
    g_tlsRecycleBin = -1;
  }
  if ( g_tlsMessageFilter != -1 )
  {
    TlsFree(g_tlsMessageFilter);
    g_tlsMessageFilter = -1;
  }
  if ( g_tlsDUIDeferUninitialization != -1 )
  {
    TlsFree(g_tlsDUIDeferUninitialization);
    g_tlsDUIDeferUninitialization = -1;
  }
  if ( g_tlsManageLibraryDialog != -1 )
  {
    TlsFree(g_tlsManageLibraryDialog);
    g_tlsManageLibraryDialog = -1;
  }
  if ( g_tlsThumbnailAdornerFactory != -1 )
  {
    TlsFree(g_tlsThumbnailAdornerFactory);
    g_tlsThumbnailAdornerFactory = -1;
  }
  if ( g_tlsNotificationDispatcher != -1 )
  {
    TlsFree(g_tlsNotificationDispatcher);
    g_tlsNotificationDispatcher = -1;
  }
  if ( g_tlsWBCache != -1 )
  {
    TlsFree(g_tlsWBCache);
    g_tlsWBCache = -1;
  }
  if ( g_tlsThumbnailCache != -1 )
  {
    TlsFree(g_tlsThumbnailCache);
    g_tlsThumbnailCache = -1;
  }
  if ( g_tlsUIThumbnailCache != -1 )
  {
    TlsFree(g_tlsUIThumbnailCache);
    g_tlsUIThumbnailCache = -1;
  }
  if ( hdsa )
  {
    DSA_Destroy(hdsa);
    hdsa = 0LL;
  }
  AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::~BannerDataModel(Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance);
    CZeroInitNew::operator delete(v0);
  }
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = 0LL;
  ReleaseSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  if ( !g_bProcessShutdown )
  {
    v9 = g_pIconCache;
    if ( g_pIconCache )
    {
      CIconCache::Detach(g_pIconCache);
      CIconCache::Release(v9);
    }
    g_pIconCache = 0LL;
    g_fDirtyIcons = 1;
  }
  if ( g_hEventInitCplModule )
  {
    CloseHandle(g_hEventInitCplModule);
    g_hEventInitCplModule = 0LL;
  }
  if ( InitOnceBeginInitialize(&stru_1805FBE38, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  byte_1805FBE40 = 1;
  if ( !g_bProcessShutdown )
  {
    v3 = 9LL;
    v4 = (volatile __int64 *)&g_uempDbLog;
    v5 = 9LL;
    do
    {
      _InterlockedExchange64(v4++, -1LL);
      --v5;
    }
    while ( v5 );
    v6 = g_uempDbSvr;
    do
    {
      v7 = (CUADBLog *)_InterlockedExchange64(v6, -1LL);
      if ( v7 )
        CUADBLog::Release(v7);
      ++v6;
      --v3;
    }
    while ( v3 );
    v8 = (CUserAssist *)_InterlockedExchange64((volatile __int64 *)&g_uempUaSingleton, 0LL);
    if ( v8 )
      CUserAssist::Release(v8);
    if ( !g_bProcessShutdown )
      DestroyHashItemTableCallback(0LL);
  }
  DeleteCriticalSection(&g_csHashTable);
  if ( InitOnceBeginInitialize(&stru_1805FBF50, 1u, &v11, 0LL) )
    DeleteCriticalSection(&CEfsUtil::_csPromptUI);
  byte_1805FBF58 = 1;
  McGenEventUnregister();
  if ( InitOnceBeginInitialize(&stru_1805FC908, 1u, &v12, 0LL) )
    DeleteCriticalSection(&g_csCPLLoadedLock);
  byte_1805FC910 = 1;
  if ( InitOnceBeginInitialize(&stru_1805FC940, 1u, &v13, 0LL) )
    DeleteCriticalSection(&g_csAutoplayDeviceDataManager);
  byte_1805FC948 = 1;
  if ( InitOnceBeginInitialize(&stru_1805FBE00, 1u, &v14, 0LL) )
    DeleteCriticalSection(&g_csAutoPlayForegroundControl);
  byte_1805FBE08 = 1;
  if ( InitOnceBeginInitialize(&stru_1805FBDC8, 1u, &v15, 0LL) )
    DeleteCriticalSection(&g_csArePasteEffectsAvailable);
  byte_1805FBDD0 = 1;
  if ( g_hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1LL;
  }
  v1 = (__int64)qword_1805FB0C0;
  result = 1LL;
  if ( qword_1805FB0C0 )
    v1 = -1LL;
  qword_1805FB0C0 = (HMODULE)v1;
  return result;
}
