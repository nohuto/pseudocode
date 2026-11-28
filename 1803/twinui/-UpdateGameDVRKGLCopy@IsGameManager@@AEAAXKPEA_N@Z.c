/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18003810C
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x1800384E0 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x1800368B0 (-GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180037DE0 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x1800399EC (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x18003AF54 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1801155DC (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x180116044 (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180117074 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall IsGameManager::UpdateGameDVRKGLCopy(RTL_SRWLOCK *this, unsigned int a2, bool *a3)
{
  int v3; // r14d
  unsigned int v4; // r13d
  unsigned int v5; // r12d
  wchar_t **v6; // rdi
  int v7; // r15d
  int KnownFolderSubFolder; // esi
  int v9; // eax
  BOOL IsStringEmpty; // eax
  HSTRING v11; // rbx
  PCWSTR StringRawBuffer; // r14
  PCWSTR v13; // rax
  signed __int64 v14; // r14
  int v15; // ecx
  int v16; // edx
  struct KnownGameList::IQueryKnownGameList **v17; // rax
  const unsigned __int16 *v18; // r8
  int QueryKnownGameListInstance; // eax
  int v20; // esi
  const WCHAR *v21; // rax
  __int64 (__fastcall *v22)(CQueryKnownGameList *, unsigned int *); // rax
  int ContentRevision; // eax
  __int64 v24; // rbx
  KNOWNFOLDERID *v25; // rcx
  int v26; // eax
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  int v29; // eax
  HSTRING v30; // rbx
  const WCHAR *v31; // rsi
  const WCHAR *v32; // rax
  BOOL v33; // eax
  const WCHAR *v34; // rsi
  const WCHAR *v35; // rax
  int v36; // esi
  DWORD LastError; // eax
  unsigned int v38; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v39; // [rsp+24h] [rbp-44h]
  int v40; // [rsp+28h] [rbp-40h]
  CQueryKnownGameList *v41; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  HSTRING v43[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  char v48; // [rsp+C8h] [rbp+60h]

  v43[1] = (HSTRING)-2LL;
  v39 = 0;
  v4 = -1;
  *a3 = 0;
  v5 = 0;
  v6 = off_180551698;
  do
  {
    v41 = 0LL;
    v38 = 0;
    v48 = 0;
    LOBYTE(v3) = 0;
    v40 = v3;
    v7 = 0;
    KnownFolderSubFolder = 0;
    v9 = *((_DWORD *)v6 - 2);
    switch ( v9 )
    {
      case 0:
        v7 = 5;
        v24 = 72LL * v5;
        if ( WindowsIsStringEmpty((HSTRING)v6[6]) )
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                                   (PCWSTR)*v6,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v24 + 56));
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_27;
        if ( WindowsIsStringEmpty((HSTRING)v6[5]) )
        {
          v25 = (KNOWNFOLDERID *)&FOLDERID_LocalAppData;
LABEL_53:
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   v25,
                                   (PCWSTR)*v6,
                                   (PCWSTR)v6[1],
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v24 + 48));
        }
LABEL_13:
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_17;
        break;
      case 1:
        string = 0LL;
        KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                 (IsGameManager *)1,
                                 (CallerIdentity *)*v6,
                                 (const WCHAR *)v6[1],
                                 (struct Windows::Internal::String *)&string);
        if ( KnownFolderSubFolder < 0 )
        {
          v11 = string;
        }
        else
        {
          IsStringEmpty = WindowsIsStringEmpty((HSTRING)v6[5]);
          v11 = string;
          if ( IsStringEmpty )
            goto LABEL_49;
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
          v13 = WindowsGetStringRawBuffer(v11, 0LL);
          v14 = (char *)StringRawBuffer - (char *)v13;
          do
          {
            v15 = *(unsigned __int16 *)((char *)v13 + v14);
            v16 = *(unsigned __int16 *)v13 - v15;
            if ( v16 )
              break;
            ++v13;
          }
          while ( v15 );
          v3 = v40;
          if ( v16 )
          {
LABEL_49:
            WindowsDeleteString((HSTRING)v6[5]);
            v6[5] = (wchar_t *)v11;
            v11 = 0LL;
            string = 0LL;
            KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                     (IsGameManager *)(9LL * v5 + 7),
                                     (CallerIdentity *)*v6,
                                     0LL,
                                     (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 72 * v5 + 56));
            v3 = (unsigned __int8)v3;
            if ( KnownFolderSubFolder >= 0 )
              v3 = 1;
          }
          else
          {
            v48 = 1;
          }
        }
        if ( v11 )
          WindowsDeleteString(v11);
        goto LABEL_13;
      case 2:
        v24 = 72LL * v5;
        if ( WindowsIsStringEmpty((HSTRING)v6[6]) )
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   (KNOWNFOLDERID *)&FOLDERID_Windows,
                                   (PCWSTR)*v6,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v24 + 56));
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_27;
        if ( WindowsIsStringEmpty((HSTRING)v6[5]) )
        {
          v25 = (KNOWNFOLDERID *)&FOLDERID_Windows;
          goto LABEL_53;
        }
        goto LABEL_13;
    }
    if ( !WindowsIsStringEmpty((HSTRING)v6[6]) && (v6[3] == (wchar_t *)-1LL || (_BYTE)v3) )
    {
      v26 = IsGameManager::RegisterKGLLocationForNotifications(
              (IsGameManager *)(9LL * v5),
              (struct KGLUpdateLocationInfo *)((char *)&g_rgKGLUpdateLocations + 72 * v5));
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x370,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v26,
          v38);
    }
LABEL_17:
    if ( v48 )
      goto LABEL_18;
    if ( KnownFolderSubFolder < 0 )
      goto LABEL_27;
    do
    {
      v17 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
      QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&v41, v17, v18);
      v20 = QueryKnownGameListInstance;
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
    if ( v20 < 0 )
    {
LABEL_27:
      if ( *((_BYTE *)v6 + 16) )
      {
        v21 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
        DeleteFileW(v21);
      }
      goto LABEL_18;
    }
    v22 = *(__int64 (__fastcall **)(CQueryKnownGameList *, unsigned int *))(*(_QWORD *)v41 + 80LL);
    if ( v22 == CQueryKnownGameList::GetContentRevision )
      ContentRevision = CQueryKnownGameList::GetContentRevision(v41, &v38);
    else
      ContentRevision = v22(v41, &v38);
    if ( ContentRevision >= 0 )
    {
      if ( v38 > a2 && v38 > v39 || *((_BYTE *)v6 + 17) && v38 >= a2 && v38 >= v39 )
      {
        v39 = v38;
        if ( v4 != -1 && *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v4 + 24) )
        {
          v27 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
          DeleteFileW(v27);
        }
        v4 = v5;
      }
      else if ( *((_BYTE *)v6 + 16) )
      {
        Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&v41);
        v28 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
        DeleteFileW(v28);
      }
    }
LABEL_18:
    Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&v41);
    ++v5;
    v6 += 9;
  }
  while ( v5 < 5 );
  if ( v4 != -1 )
  {
    v43[0] = 0LL;
    v29 = GetKnownFolderSubFolder(
            (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
            L"Microsoft\\GameDVR\\KnownGameList.bin",
            0LL,
            (struct Windows::Internal::String *)v43);
    v30 = v43[0];
    if ( v29 >= 0 )
    {
      v43[2] = (HSTRING)&this[4];
      AcquireSRWLockExclusive(this + 4);
      Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&this[3]);
      if ( *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v4 + 24) )
      {
        v31 = WindowsGetStringRawBuffer(v30, 0LL);
        v32 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
        v33 = MoveFileExW(v32, v31, 3u);
      }
      else
      {
        v34 = WindowsGetStringRawBuffer(v30, 0LL);
        v35 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
        v33 = CopyFileW(v35, v34, 0);
      }
      v36 = v33;
      if ( v33 )
        LastError = 0;
      else
        LastError = GetLastError();
      GameDVRTraceProvider::IsGameManager_KGLUpdated(v4, v36, LastError);
      *a3 = 1;
      ReleaseSRWLockExclusive(this + 4);
    }
    if ( v30 )
      WindowsDeleteString(v30);
  }
}
