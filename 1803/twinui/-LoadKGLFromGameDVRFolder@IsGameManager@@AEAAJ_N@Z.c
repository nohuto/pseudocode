/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180116A30
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x1800384E0 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56f6008c347a802920e70a6ecd903780___::Run @ 0x180117240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_56f6008c347a802920e70a6ecd903780___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18003765C (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x1800399EC (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x18003AF54 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18003DA80 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x180113C5C (--$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1801155DC (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1801173E4 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180118698 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(RTL_SRWLOCK *this, bool a2)
{
  HSTRING v3; // rdi
  int KnownFolderSubFolder; // eax
  unsigned int v5; // r14d
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  struct KnownGameList::IQueryKnownGameList **v8; // r14
  RTL_SRWLOCK *v9; // r12
  const unsigned __int16 *v10; // r8
  int QueryKnownGameListInstance; // eax
  int updated; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  int v18; // eax
  bool v20[8]; // [rsp+38h] [rbp-D0h] BYREF
  int v21[2]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v23; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v24[2]; // [rsp+58h] [rbp-B0h]
  _QWORD v25[3]; // [rsp+68h] [rbp-A0h]
  char v26; // [rsp+80h] [rbp-88h]
  char v27[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v28; // [rsp+8Ch] [rbp-7Ch]
  char v29[28]; // [rsp+A0h] [rbp-68h] BYREF
  char v30[12]; // [rsp+BCh] [rbp-4Ch] BYREF
  _BYTE v31[32]; // [rsp+C8h] [rbp-40h] BYREF
  char v32[40]; // [rsp+E8h] [rbp-20h] BYREF
  char v33[624]; // [rsp+110h] [rbp+8h] BYREF
  char v34[4]; // [rsp+380h] [rbp+278h] BYREF
  char v35[4]; // [rsp+384h] [rbp+27Ch] BYREF
  char v36[16]; // [rsp+388h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v25[0] = -2LL;
  v20[0] = a2;
  *(_DWORD *)&v20[4] = 0;
  v3 = 0LL;
  v23 = 0LL;
  string = 0LL;
  v24[0] = (HSTRING)this;
  v24[1] = (HSTRING)&v20[4];
  *(_OWORD *)&v25[1] = *(_OWORD *)v24;
  v26 = 1;
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR",
                           0LL,
                           &string);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      592LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KnownFolderSubFolder);
    goto LABEL_55;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v7 = GetKnownFolderSubFolder(
         (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
         L"Microsoft\\GameDVR\\KnownGameList.bin",
         0LL,
         &v23);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      599LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
    v3 = v23;
    goto LABEL_55;
  }
  *(_QWORD *)v21 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v3 = v23;
  v8 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer(v23, 0LL);
  v9 = this + 3;
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease((__int64 *)&this[3]);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&this[3], v8, v10);
  *(_DWORD *)&v20[4] = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1 && QueryKnownGameListInstance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      608LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)QueryKnownGameListInstance);
  ReleaseSRWLockExclusive(this + 4);
  if ( *(int *)&v20[4] >= 0 )
  {
    v24[0] = (HSTRING)&this[4];
    AcquireSRWLockShared(this + 4);
    (*(void (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 80LL))(v9->Ptr, (char *)&this[5].Ptr + 4);
    if ( v20[0] )
    {
      this[13].Ptr = (PVOID)(GetTickCount64() + 30000);
      updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          632LL,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated);
      v13 = IsGameManager::ScanKGLForFSECompat((IsGameManager *)this);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          634LL,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v13);
      if ( WaitForSingleObject(this[12].Ptr, 0) )
      {
        v21[0] = HIDWORD(this[5].Ptr);
        v14 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                (const WCHAR *)L"KGLToGCSUpdatedRevision",
                4u,
                (BYTE *)v21,
                4u);
        if ( v14 > 0 )
          v14 = (unsigned __int16)v14 | 0x80070000;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            641LL,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v14);
      }
      v15 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 72LL))(v9->Ptr, v27);
      v5 = v15;
      if ( v15 < 0 )
      {
        v16 = 644LL;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v15);
        ReleaseSRWLockShared(this + 4);
        goto LABEL_55;
      }
      v17 = v28;
      if ( v28 >= 2 )
      {
        v15 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 104LL))(v9->Ptr, v29);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 650LL;
          goto LABEL_48;
        }
        v15 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 2LL, v30);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 652LL;
          goto LABEL_48;
        }
        v17 = v28;
      }
      if ( v17 >= 3 )
      {
        v15 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 112LL))(v9->Ptr, v31);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 659LL;
          goto LABEL_48;
        }
        v15 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 3LL, v32);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 661LL;
          goto LABEL_48;
        }
        v15 = (*(__int64 (__fastcall **)(PVOID, __int64, char *, __int64))(*(_QWORD *)this[2].Ptr + 88LL))(
                this[2].Ptr,
                4LL,
                v33,
                624LL);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 662LL;
          goto LABEL_48;
        }
        v17 = v28;
      }
      if ( v17 >= 4 )
      {
        v15 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 120LL))(v9->Ptr, v31);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 668LL;
          goto LABEL_48;
        }
        v15 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 6LL, v34);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 670LL;
          goto LABEL_48;
        }
        v15 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 7LL, v35);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 671LL;
          goto LABEL_48;
        }
        v17 = v28;
      }
      if ( v17 >= 5 )
      {
        v15 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 128LL))(v9->Ptr, v31);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 677LL;
          goto LABEL_48;
        }
        v15 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 8LL, v36);
        v5 = v15;
        if ( v15 < 0 )
        {
          v16 = 679LL;
          goto LABEL_48;
        }
      }
    }
    v21[0] = HIDWORD(this[5].Ptr);
    v18 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            (const WCHAR *)L"KGLRevision",
            4u,
            (BYTE *)v21,
            4u);
    if ( v18 > 0 )
      v18 = (unsigned __int16)v18 | 0x80070000;
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        683LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v18);
    ReleaseSRWLockShared(this + 4);
  }
  v5 = 0;
LABEL_55:
  v26 = 0;
  v20[0] = 0;
  IsGameManager::EvaluateUseExperimentalKGL((IsGameManager *)this, v20);
  BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>(
    (__int64)&this[5].Ptr + 4,
    (__int64)&v20[4],
    (__int64)v20);
  if ( string )
    WindowsDeleteString(string);
  if ( v3 )
    WindowsDeleteString(v3);
  return v5;
}
