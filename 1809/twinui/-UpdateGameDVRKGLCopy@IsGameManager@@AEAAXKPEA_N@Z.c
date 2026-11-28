/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180042D48
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180022D50 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x18000EA00 (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180041BC4 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180043234 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18004602C (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x1800461D8 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall IsGameManager::UpdateGameDVRKGLCopy(IsGameManager *this, unsigned int a2, bool *a3)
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
  int v15; // edx
  int v16; // ecx
  struct KnownGameList::IQueryKnownGameList **v17; // rax
  const unsigned __int16 *v18; // r8
  int QueryKnownGameListInstance; // esi
  const WCHAR *v20; // rax
  int v21; // eax
  __int64 v22; // rbx
  KNOWNFOLDERID *v23; // rcx
  int v24; // eax
  HSTRING v25; // rbx
  const WCHAR *v26; // rsi
  const WCHAR *v27; // rax
  BOOL v28; // eax
  int v29; // esi
  DWORD LastError; // eax
  const WCHAR *v31; // rax
  const WCHAR *v32; // rax
  const WCHAR *v33; // rsi
  const WCHAR *v34; // rax
  unsigned int v35; // [rsp+20h] [rbp-48h]
  int v36; // [rsp+24h] [rbp-44h]
  unsigned int v37; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  __int64 v39; // [rsp+38h] [rbp-30h] BYREF
  HSTRING v40[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  char v45; // [rsp+C8h] [rbp+60h]

  v40[1] = (HSTRING)-2LL;
  v35 = 0;
  v4 = -1;
  *a3 = 0;
  v5 = 0;
  v6 = off_1805A38F8;
  do
  {
    v39 = 0LL;
    v37 = 0;
    v45 = 0;
    LOBYTE(v3) = 0;
    v36 = v3;
    v7 = 0;
    KnownFolderSubFolder = 0;
    v9 = *((_DWORD *)v6 - 2);
    switch ( v9 )
    {
      case 0:
        v7 = 5;
        v22 = 72LL * v5;
        if ( WindowsIsStringEmpty((HSTRING)v6[6]) )
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                                   (PCWSTR)*v6,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v22 + 56));
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_23;
        if ( WindowsIsStringEmpty((HSTRING)v6[5]) )
        {
          v23 = (KNOWNFOLDERID *)&FOLDERID_LocalAppData;
LABEL_35:
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   v23,
                                   (PCWSTR)*v6,
                                   (PCWSTR)v6[1],
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v22 + 48));
        }
LABEL_13:
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_17;
        break;
      case 1:
        string = 0LL;
        KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                 (IsGameManager *)1,
                                 *v6,
                                 v6[1],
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
            goto LABEL_38;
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
          v3 = v36;
          if ( v16 )
          {
LABEL_38:
            WindowsDeleteString((HSTRING)v6[5]);
            v6[5] = (wchar_t *)v11;
            v11 = 0LL;
            string = 0LL;
            KnownFolderSubFolder = IsGameManager::GetKGLLocationForApp(
                                     (IsGameManager *)(9LL * v5 + 7),
                                     *v6,
                                     0LL,
                                     (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 72 * v5 + 56));
            v3 = (unsigned __int8)v3;
            if ( KnownFolderSubFolder >= 0 )
              v3 = 1;
          }
          else
          {
            v45 = 1;
          }
        }
        if ( v11 )
          WindowsDeleteString(v11);
        goto LABEL_13;
      case 2:
        v22 = 72LL * v5;
        if ( WindowsIsStringEmpty((HSTRING)v6[6]) )
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   (KNOWNFOLDERID *)&FOLDERID_Windows,
                                   (PCWSTR)*v6,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + v22 + 56));
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_23;
        if ( WindowsIsStringEmpty((HSTRING)v6[5]) )
        {
          v23 = (KNOWNFOLDERID *)&FOLDERID_Windows;
          goto LABEL_35;
        }
        goto LABEL_13;
    }
    if ( !WindowsIsStringEmpty((HSTRING)v6[6]) && (v6[3] == (wchar_t *)-1LL || (_BYTE)v3) )
    {
      v21 = IsGameManager::RegisterKGLLocationForNotifications(
              (IsGameManager *)(9LL * v5),
              (struct KGLUpdateLocationInfo *)((char *)&g_rgKGLUpdateLocations + 72 * v5));
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x385,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v21);
    }
LABEL_17:
    if ( v45 )
      goto LABEL_25;
    if ( KnownFolderSubFolder < 0 )
      goto LABEL_23;
    do
    {
      v17 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
      QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&v39, v17, v18);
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
    if ( QueryKnownGameListInstance < 0 )
    {
LABEL_23:
      if ( *((_BYTE *)v6 + 16) )
      {
        v20 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
        DeleteFileW(v20);
      }
      goto LABEL_25;
    }
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v39 + 80LL))(v39, &v37) >= 0 )
    {
      if ( v37 > a2 && v37 > v35 || *((_BYTE *)v6 + 17) && v37 >= a2 && v37 >= v35 )
      {
        v35 = v37;
        if ( v4 != -1 && *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v4 + 24) )
        {
          v31 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
          DeleteFileW(v31);
        }
        v4 = v5;
      }
      else if ( *((_BYTE *)v6 + 16) )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v39);
        v32 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
        DeleteFileW(v32);
      }
    }
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v39);
    ++v5;
    v6 += 9;
  }
  while ( v5 < 7 );
  if ( v4 != -1 )
  {
    v40[0] = 0LL;
    v24 = GetKnownFolderSubFolder(
            (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
            L"Microsoft\\GameDVR\\KnownGameList.bin",
            0LL,
            (struct Windows::Internal::String *)v40);
    v25 = v40[0];
    if ( v24 >= 0 )
    {
      v40[2] = (HSTRING)((char *)this + 32);
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 3);
      if ( *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v4 + 24) )
      {
        v33 = WindowsGetStringRawBuffer(v25, 0LL);
        v34 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
        v28 = MoveFileExW(v34, v33, 3u);
      }
      else
      {
        v26 = WindowsGetStringRawBuffer(v25, 0LL);
        v27 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
        v28 = CopyFileW(v27, v26, 0);
      }
      v29 = v28;
      if ( v28 )
        LastError = 0;
      else
        LastError = GetLastError();
      GameDVRTraceProvider::IsGameManager_KGLUpdated(v4, v29, LastError);
      *a3 = 1;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    if ( v25 )
      WindowsDeleteString(v25);
  }
}
