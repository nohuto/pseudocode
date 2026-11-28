/*
 * XREFs of ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180092170
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091F24 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     McGenEventUnregister_EtwEventUnregister @ 0x1800925FC (McGenEventUnregister_EtwEventUnregister.c)
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800DA290 (-Release@CUserAssist@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     EnumHashItems @ 0x1801B2D1C (EnumHashItems.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18026C610 (-Detach@CIconCache@@QEAAXXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18026CC60 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1804ED17C (-Release@CUADBLog@@QEAAKXZ.c)
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x18057D850 (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ.c)
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18057D964 (--1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 _CleanupProcessAttachStuff(void)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v0; // rbx
  char *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 result; // rax
  volatile __int64 *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  volatile __int64 *v9; // rbx
  CUADBLog *v10; // rcx
  CUserAssist *v11; // rcx
  __int64 v12; // rdx
  HLOCAL v13; // rbx
  CIconCache *v14; // rbx
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  void *v17; // rdi
  _QWORD v18[2]; // [rsp+28h] [rbp-40h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-30h] BYREF
  BOOL v20; // [rsp+3Ch] [rbp-2Ch] BYREF
  BOOL v21; // [rsp+40h] [rbp-28h] BYREF
  BOOL v22; // [rsp+44h] [rbp-24h] BYREF
  BOOL v23; // [rsp+48h] [rbp-20h] BYREF
  BOOL v24; // [rsp+4Ch] [rbp-1Ch] BYREF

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
    CZeroInitNew::operator delete(v0, (const struct std::nothrow_t *)0x70);
  }
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = 0LL;
  v1 = (char *)xmmword_1806D7370;
  if ( xmmword_1806D7370 )
  {
    v15 = 0LL;
    if ( *(&xmmword_1806D7370 + 1) )
    {
      v16 = 0LL;
      do
      {
        Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v1[v16]);
        ++v15;
        v16 += 72LL;
        v1 = (char *)xmmword_1806D7370;
      }
      while ( v15 < (unsigned __int64)*(&xmmword_1806D7370 + 1) );
    }
    CoTaskMemFree(v1);
    xmmword_1806D7370 = 0LL;
  }
  *(&xmmword_1806D7370 + 1) = 0LL;
  *((_QWORD *)&xmmword_1806D7380 + 1) = 0LL;
  byte_1806D7368 = 0;
  ReleaseSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  if ( !g_bProcessShutdown )
  {
    v14 = g_pIconCache;
    if ( g_pIconCache )
    {
      CIconCache::Detach(g_pIconCache);
      CIconCache::Release(v14);
    }
    g_pIconCache = 0LL;
    g_fDirtyIcons = 1;
  }
  if ( g_hEventInitCplModule )
  {
    CloseHandle(g_hEventInitCplModule);
    g_hEventInitCplModule = 0LL;
  }
  if ( InitOnceBeginInitialize(&stru_1806D8100, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  byte_1806D8108 = 1;
  if ( !g_bProcessShutdown )
  {
    v6 = (volatile __int64 *)&g_uempDbLog;
    v7 = 9LL;
    v8 = 9LL;
    do
    {
      _InterlockedExchange64(v6++, -1LL);
      --v8;
    }
    while ( v8 );
    v9 = g_uempDbSvr;
    do
    {
      v10 = (CUADBLog *)_InterlockedExchange64(v9, -1LL);
      if ( v10 )
        CUADBLog::Release(v10);
      ++v9;
      --v7;
    }
    while ( v7 );
    v11 = (CUserAssist *)_InterlockedExchange64((volatile __int64 *)&g_uempUaSingleton, 0LL);
    if ( v11 )
      CUserAssist::Release(v11);
    if ( !g_bProcessShutdown )
    {
      v18[0] = 0LL;
      v18[1] = 0LL;
      EnterCriticalSection(&g_csHashTable);
      v13 = hMem;
      if ( hMem )
      {
        v17 = *(void **)hMem;
        hMem = 0LL;
        if ( v17 )
        {
          EnumHashItems(v13, v12, v18);
          LocalFree(v17);
        }
        if ( v13 )
          LocalFree(v13);
      }
      LeaveCriticalSection(&g_csHashTable);
    }
  }
  DeleteCriticalSection(&g_csHashTable);
  if ( InitOnceBeginInitialize(&stru_1806D8310, 1u, &v20, 0LL) )
    DeleteCriticalSection(&CEfsUtil::_csPromptUI);
  byte_1806D8318 = 1;
  McGenEventUnregister_EtwEventUnregister(v3, v2, v4);
  if ( InitOnceBeginInitialize(&stru_1806D9620, 1u, &v21, 0LL) )
    DeleteCriticalSection(&g_csCPLLoadedLock);
  byte_1806D9628 = 1;
  if ( InitOnceBeginInitialize(&stru_1806D9658, 1u, &v22, 0LL) )
    DeleteCriticalSection(&g_csAutoplayDeviceDataManager);
  byte_1806D9660 = 1;
  if ( InitOnceBeginInitialize(&stru_1806D80C8, 1u, &v23, 0LL) )
    DeleteCriticalSection(&g_csAutoPlayForegroundControl);
  byte_1806D80D0 = 1;
  if ( InitOnceBeginInitialize(&stru_1806D8060, 1u, &v24, 0LL) )
    DeleteCriticalSection(&g_csArePasteEffectsAvailable);
  byte_1806D8068 = 1;
  if ( g_hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1LL;
  }
  result = 1LL;
  if ( qword_1806D73A0 )
    qword_1806D73A0 = (HMODULE)-1LL;
  return result;
}
