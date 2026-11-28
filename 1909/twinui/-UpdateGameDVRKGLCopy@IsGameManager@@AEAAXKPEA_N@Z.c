/*
 * XREFs of ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180036ADC
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18004B1A0 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x1800372AC (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180037B0C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180040A90 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18004BE14 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x1801879BC (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall IsGameManager::UpdateGameDVRKGLCopy(IsGameManager *this, unsigned int a2, bool *a3)
{
  int v3; // r12d
  unsigned int v4; // r13d
  unsigned int v5; // r14d
  wchar_t **v6; // rdi
  int v7; // r15d
  int KnownFolderSubFolder; // esi
  int v9; // eax
  BOOL IsStringEmpty; // eax
  HSTRING v11; // rbx
  PCWSTR StringRawBuffer; // r12
  PCWSTR v13; // rax
  signed __int64 v14; // r12
  int v15; // edx
  int v16; // ecx
  struct KnownGameList::IQueryKnownGameList **v17; // rax
  const unsigned __int16 *v18; // r8
  int QueryKnownGameListInstance; // eax
  int v20; // esi
  struct Windows::Internal::String *v21; // r9
  KNOWNFOLDERID *v22; // rcx
  const WCHAR *v23; // rax
  const WCHAR *v24; // rax
  const WCHAR *v25; // rax
  int v26; // eax
  HSTRING v27; // rbx
  const WCHAR *v28; // rsi
  const WCHAR *v29; // rax
  BOOL v30; // eax
  const WCHAR *v31; // rsi
  const WCHAR *v32; // rax
  int v33; // esi
  DWORD LastError; // eax
  unsigned int v35; // [rsp+20h] [rbp-48h]
  int v36; // [rsp+24h] [rbp-44h]
  unsigned int v37; // [rsp+28h] [rbp-40h] BYREF
  __int64 v38; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  HSTRING v40[5]; // [rsp+40h] [rbp-28h] BYREF
  char v44; // [rsp+C8h] [rbp+60h]

  v40[1] = (HSTRING)-2LL;
  v35 = 0;
  v4 = -1;
  *a3 = 0;
  v5 = 0;
  v6 = off_1805CB8F8;
  do
  {
    v38 = 0LL;
    v37 = 0;
    v44 = 0;
    LOBYTE(v3) = 0;
    v36 = v3;
    v7 = 0;
    KnownFolderSubFolder = 0;
    v9 = *((_DWORD *)v6 - 2);
    switch ( v9 )
    {
      case 0:
        v7 = 5;
        if ( WindowsIsStringEmpty((HSTRING)v6[6]) )
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                                   (PCWSTR)*v6,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations
                                                                      + 64 * v5
                                                                      + 8 * v5
                                                                      + 56));
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_24;
        if ( WindowsIsStringEmpty((HSTRING)v6[5]) )
        {
          v21 = (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 64 * v5 + 8 * v5 + 48);
          v22 = (KNOWNFOLDERID *)&FOLDERID_LocalAppData;
LABEL_34:
          KnownFolderSubFolder = GetKnownFolderSubFolder(v22, (PCWSTR)*v6, (PCWSTR)v6[1], v21);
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
            goto LABEL_36;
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
LABEL_36:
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
            v44 = 1;
          }
        }
        if ( v11 )
          WindowsDeleteString(v11);
        goto LABEL_13;
      case 2:
        if ( WindowsIsStringEmpty((HSTRING)v6[6]) )
          KnownFolderSubFolder = GetKnownFolderSubFolder(
                                   (KNOWNFOLDERID *)&FOLDERID_Windows,
                                   (PCWSTR)*v6,
                                   0LL,
                                   (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations
                                                                      + 64 * v5
                                                                      + 8 * v5
                                                                      + 56));
        if ( KnownFolderSubFolder < 0 )
          goto LABEL_24;
        if ( WindowsIsStringEmpty((HSTRING)v6[5]) )
        {
          v21 = (struct Windows::Internal::String *)((char *)&g_rgKGLUpdateLocations + 64 * v5 + 8 * v5 + 48);
          v22 = (KNOWNFOLDERID *)&FOLDERID_Windows;
          goto LABEL_34;
        }
        goto LABEL_13;
    }
    if ( !WindowsIsStringEmpty((HSTRING)v6[6]) && (v6[3] == (wchar_t *)-1LL || (_BYTE)v3) )
      IsGameManager::RegisterKGLLocationForNotifications(
        (IsGameManager *)(9LL * v5),
        (struct KGLUpdateLocationInfo *)((char *)&g_rgKGLUpdateLocations + 72 * v5));
LABEL_17:
    if ( v44 )
      goto LABEL_26;
    if ( KnownFolderSubFolder < 0 )
      goto LABEL_24;
    do
    {
      v17 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
      QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&v38, v17, v18);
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
LABEL_24:
      if ( *((_BYTE *)v6 + 16) )
      {
        v23 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
        DeleteFileW(v23);
      }
      goto LABEL_26;
    }
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 80LL))(v38, &v37) >= 0 )
    {
      if ( v37 > a2 && v37 > v35 || *((_BYTE *)v6 + 17) && v37 >= a2 && v37 >= v35 )
      {
        v35 = v37;
        if ( v4 != -1 && *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v4 + 24) )
        {
          v24 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
          DeleteFileW(v24);
        }
        v4 = v5;
      }
      else if ( *((_BYTE *)v6 + 16) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
        v25 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
        DeleteFileW(v25);
      }
    }
LABEL_26:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    ++v5;
    v6 += 9;
  }
  while ( v5 < 7 );
  if ( v4 != -1 )
  {
    v40[0] = 0LL;
    v26 = GetKnownFolderSubFolder(
            (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
            L"Microsoft\\GameDVR\\KnownGameList.bin",
            0LL,
            (struct Windows::Internal::String *)v40);
    v27 = v40[0];
    if ( v26 >= 0 )
    {
      v40[2] = (HSTRING)((char *)this + 32);
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
      if ( *((_BYTE *)&g_rgKGLUpdateLocations + 72 * v4 + 24) )
      {
        v28 = WindowsGetStringRawBuffer(v27, 0LL);
        v29 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
        v30 = MoveFileExW(v29, v28, 3u);
      }
      else
      {
        v31 = WindowsGetStringRawBuffer(v27, 0LL);
        v32 = WindowsGetStringRawBuffer(*((HSTRING *)&g_rgKGLUpdateLocations + 9 * v4 + 6), 0LL);
        v30 = CopyFileW(v32, v31, 0);
      }
      v33 = v30;
      if ( v30 )
        LastError = 0;
      else
        LastError = GetLastError();
      GameDVRTraceProvider::IsGameManager_KGLUpdated(v4, v33, LastError);
      *a3 = 1;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    if ( v27 )
      WindowsDeleteString(v27);
  }
}
