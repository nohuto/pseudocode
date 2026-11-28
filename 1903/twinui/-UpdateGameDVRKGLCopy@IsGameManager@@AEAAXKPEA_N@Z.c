/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18008072C
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x1800570A0 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x180057CAC (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180065150 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180080EFC (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x18008175C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x180188C7C (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall IsGameManager::UpdateGameDVRKGLCopy(IsGameManager *this, unsigned int curRevision, bool *pfUpdated)
{
  int v3; // r12d
  unsigned int v4; // r13d
  unsigned int v5; // r14d
  const wchar_t **p_pwszSubLocation; // rdi
  int v7; // r15d
  int KnownFolderSubFolder; // esi
  int v9; // eax
  BOOL IsStringEmpty; // eax
  HSTRING__ *hstring; // rbx
  PCWSTR StringRawBuffer; // r12
  PCWSTR v13; // rax
  signed __int64 v14; // r12
  int v15; // edx
  int v16; // ecx
  const wchar_t *v17; // rax
  HRESULT QueryKnownGameListInstance; // eax
  int v19; // esi
  Windows::Internal::String *v20; // r9
  const _GUID *v21; // rcx
  const WCHAR *v22; // rax
  const WCHAR *v23; // rax
  const WCHAR *v24; // rax
  int v25; // eax
  HSTRING__ *v26; // rbx
  const WCHAR *v27; // rsi
  const WCHAR *v28; // rax
  BOOL v29; // eax
  const WCHAR *v30; // rsi
  const WCHAR *v31; // rax
  int v32; // esi
  DWORD LastError; // eax
  unsigned int v34; // [rsp+20h] [rbp-48h]
  int v35; // [rsp+24h] [rbp-44h]
  unsigned int candidateRevision; // [rsp+28h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList> spCandidateGameList; // [rsp+30h] [rbp-38h] BYREF
  Windows::Internal::String wzCurrentLocation; // [rsp+38h] [rbp-30h] BYREF
  Windows::Internal::String wszKnownGameListPath; // [rsp+40h] [rbp-28h] BYREF
  __int64 v40; // [rsp+48h] [rbp-20h]
  ReaderWriterLock::ScopedWrite lock; // [rsp+50h] [rbp-18h]
  char v45; // [rsp+C8h] [rbp+60h]

  v40 = -2LL;
  v34 = 0;
  v4 = -1;
  *pfUpdated = 0;
  v5 = 0;
  p_pwszSubLocation = &g_rgKGLUpdateLocations[0].pwszSubLocation;
  do
  {
    spCandidateGameList.ptr_ = 0LL;
    candidateRevision = 0;
    v45 = 0;
    LOBYTE(v3) = 0;
    v35 = v3;
    v7 = 0;
    KnownFolderSubFolder = 0;
    v9 = *((_DWORD *)p_pwszSubLocation - 2);
    switch ( v9 )
    {
      case 0:
        v7 = 5;
        if ( WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[6]) )
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   &FOLDERID_LocalAppData,
                                   *p_pwszSubLocation,
                                   0LL,
                                   &g_rgKGLUpdateLocations[0].wzDirToMonitor + 8 * v5 + v5);
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_24;
        if ( WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[5]) )
        {
          v20 = &g_rgKGLUpdateLocations[0].wzExpandedLocation + 8 * v5 + v5;
          v21 = &FOLDERID_LocalAppData;
LABEL_34:
          KnownFolderSubFolder = GetKnownFolderSubFolder(v21, *p_pwszSubLocation, p_pwszSubLocation[1], v20);
        }
LABEL_13:
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_17;
        break;
      case 1:
        wzCurrentLocation._hstring = 0LL;
        KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                 (IsGameManager *)1,
                                 *p_pwszSubLocation,
                                 p_pwszSubLocation[1],
                                 &wzCurrentLocation);
        if ( KnownFolderSubFolder < 0 )
        {
          hstring = wzCurrentLocation._hstring;
        }
        else
        {
          IsStringEmpty = WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[5]);
          hstring = wzCurrentLocation._hstring;
          if ( IsStringEmpty )
            goto LABEL_36;
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)p_pwszSubLocation[5], 0LL);
          v13 = WindowsGetStringRawBuffer(hstring, 0LL);
          v14 = (char *)StringRawBuffer - (char *)v13;
          do
          {
            v15 = *(PCWSTR)((char *)v13 + v14);
            v16 = *v13 - v15;
            if ( v16 )
              break;
            ++v13;
          }
          while ( v15 );
          v3 = v35;
          if ( v16 )
          {
LABEL_36:
            WindowsDeleteString((HSTRING)p_pwszSubLocation[5]);
            p_pwszSubLocation[5] = (const wchar_t *)hstring;
            hstring = 0LL;
            wzCurrentLocation._hstring = 0LL;
            KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                     (IsGameManager *)(9LL * v5 + 7),
                                     *p_pwszSubLocation,
                                     0LL,
                                     &g_rgKGLUpdateLocations[v5].wzDirToMonitor);
            v3 = (unsigned __int8)v3;
            if ( KnownFolderSubFolder >= 0 )
              v3 = 1;
          }
          else
          {
            v45 = 1;
          }
        }
        if ( hstring )
          WindowsDeleteString(hstring);
        goto LABEL_13;
      case 2:
        if ( WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[6]) )
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   &FOLDERID_Windows,
                                   *p_pwszSubLocation,
                                   0LL,
                                   &g_rgKGLUpdateLocations[0].wzDirToMonitor + 8 * v5 + v5);
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_24;
        if ( WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[5]) )
        {
          v20 = &g_rgKGLUpdateLocations[0].wzExpandedLocation + 8 * v5 + v5;
          v21 = &FOLDERID_Windows;
          goto LABEL_34;
        }
        goto LABEL_13;
    }
    if ( !WindowsIsStringEmpty((HSTRING)p_pwszSubLocation[6])
      && (p_pwszSubLocation[3] == (const wchar_t *)-1LL || (_BYTE)v3) )
    {
      IsGameManager::RegisterKGLLocationForNotifications((IsGameManager *)(9LL * v5), &g_rgKGLUpdateLocations[v5]);
    }
LABEL_17:
    if ( v45 )
      goto LABEL_26;
    if ( KnownFolderSubFolder < 0 )
      goto LABEL_24;
    do
    {
      v17 = WindowsGetStringRawBuffer((HSTRING)p_pwszSubLocation[5], 0LL);
      QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance(&spCandidateGameList.ptr_, v17);
      v19 = QueryKnownGameListInstance;
      if ( v7 && QueryKnownGameListInstance == -2147024864 )
      {
        Sleep(0x64u);
        --v7;
      }
      else
      {
        v7 = 0;
      }
    }
    while ( v7 );
    if ( v19 < 0 )
    {
LABEL_24:
      if ( *((_BYTE *)p_pwszSubLocation + 16) )
      {
        v22 = WindowsGetStringRawBuffer((HSTRING)p_pwszSubLocation[5], 0LL);
        DeleteFileW(v22);
      }
      goto LABEL_26;
    }
    if ( spCandidateGameList.ptr_->GetContentRevision(spCandidateGameList.ptr_, &candidateRevision) >= 0 )
    {
      if ( candidateRevision > curRevision && candidateRevision > v34
        || *((_BYTE *)p_pwszSubLocation + 17) && candidateRevision >= curRevision && candidateRevision >= v34 )
      {
        v34 = candidateRevision;
        if ( v4 != -1 && g_rgKGLUpdateLocations[v4].fCanDelete )
        {
          v23 = WindowsGetStringRawBuffer(g_rgKGLUpdateLocations[v4].wzExpandedLocation._hstring, 0LL);
          DeleteFileW(v23);
        }
        v4 = v5;
      }
      else if ( *((_BYTE *)p_pwszSubLocation + 16) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCandidateGameList);
        v24 = WindowsGetStringRawBuffer((HSTRING)p_pwszSubLocation[5], 0LL);
        DeleteFileW(v24);
      }
    }
LABEL_26:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCandidateGameList);
    ++v5;
    p_pwszSubLocation += 9;
  }
  while ( v5 < 7 );
  if ( v4 != -1 )
  {
    wszKnownGameListPath._hstring = 0LL;
    v25 = GetKnownFolderSubFolder(
            &FOLDERID_LocalAppData,
            L"Microsoft\\GameDVR\\KnownGameList.bin",
            0LL,
            &wszKnownGameListPath);
    v26 = wszKnownGameListPath._hstring;
    if ( v25 >= 0 )
    {
      lock.m_lock = &this->_lock;
      AcquireSRWLockExclusive(&this->_lock.m_srwLock);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spKnownGameList);
      if ( g_rgKGLUpdateLocations[v4].fCanDelete )
      {
        v27 = WindowsGetStringRawBuffer(v26, 0LL);
        v28 = WindowsGetStringRawBuffer(g_rgKGLUpdateLocations[v4].wzExpandedLocation._hstring, 0LL);
        v29 = MoveFileExW(v28, v27, 3u);
      }
      else
      {
        v30 = WindowsGetStringRawBuffer(v26, 0LL);
        v31 = WindowsGetStringRawBuffer(g_rgKGLUpdateLocations[v4].wzExpandedLocation._hstring, 0LL);
        v29 = CopyFileW(v31, v30, 0);
      }
      v32 = v29;
      if ( v29 )
        LastError = 0;
      else
        LastError = GetLastError();
      GameDVRTraceProvider::IsGameManager_KGLUpdated(v4, v32, LastError);
      *pfUpdated = 1;
      ReleaseSRWLockExclusive(&this->_lock.m_srwLock);
    }
    if ( v26 )
      WindowsDeleteString(v26);
  }
}
