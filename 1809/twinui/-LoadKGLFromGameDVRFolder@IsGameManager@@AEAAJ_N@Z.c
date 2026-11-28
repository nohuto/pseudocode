/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180022210
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fee4c8f8ff156658d033950375524136___::Run @ 0x18000FDB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fee4c8f8ff156658d033950375524136___--Run.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180022D50 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180011874 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180011F30 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180023A08 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x180023AE0 (--$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x180023C68 (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180041BC4 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18004602C (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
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
  signed int v12; // eax
  int updated; // eax
  int v15; // eax
  signed int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
  int v20; // [rsp+28h] [rbp-E0h]
  int v21; // [rsp+28h] [rbp-E0h]
  bool v22[8]; // [rsp+38h] [rbp-D0h] BYREF
  int v23[2]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v25; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v26[2]; // [rsp+58h] [rbp-B0h]
  _QWORD v27[3]; // [rsp+68h] [rbp-A0h]
  char v28; // [rsp+80h] [rbp-88h]
  char v29[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v30; // [rsp+8Ch] [rbp-7Ch]
  char v31[28]; // [rsp+A0h] [rbp-68h] BYREF
  char v32[12]; // [rsp+BCh] [rbp-4Ch] BYREF
  _BYTE v33[32]; // [rsp+C8h] [rbp-40h] BYREF
  char v34[40]; // [rsp+E8h] [rbp-20h] BYREF
  char v35[624]; // [rsp+110h] [rbp+8h] BYREF
  char v36[4]; // [rsp+380h] [rbp+278h] BYREF
  char v37[4]; // [rsp+384h] [rbp+27Ch] BYREF
  char v38[16]; // [rsp+388h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v27[0] = -2LL;
  v22[0] = a2;
  *(_DWORD *)&v22[4] = 0;
  v3 = 0LL;
  v25 = 0LL;
  string = 0LL;
  v26[0] = (HSTRING)this;
  v26[1] = (HSTRING)&v22[4];
  *(_OWORD *)&v27[1] = *(_OWORD *)v26;
  v28 = 1;
  KnownFolderSubFolder = GetKnownFolderSubFolder(
                           (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
                           L"Microsoft\\GameDVR",
                           0LL,
                           (struct Windows::Internal::String *)&string);
  v5 = KnownFolderSubFolder;
  if ( KnownFolderSubFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x265,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KnownFolderSubFolder,
      v20);
    goto LABEL_15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v7 = GetKnownFolderSubFolder(
         (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
         L"Microsoft\\GameDVR\\KnownGameList.bin",
         0LL,
         (struct Windows::Internal::String *)&v25);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26C,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7,
      v20);
    v3 = v25;
    goto LABEL_15;
  }
  *(_QWORD *)v23 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v3 = v25;
  v8 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer(v25, 0LL);
  v9 = this + 3;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&this[3]);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&this[3], v8, v10);
  *(_DWORD *)&v22[4] = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1
    && QueryKnownGameListInstance != -2147024809
    && QueryKnownGameListInstance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x275,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)QueryKnownGameListInstance,
      v20);
  }
  ReleaseSRWLockExclusive(this + 4);
  if ( *(int *)&v22[4] < 0 )
    goto LABEL_14;
  v26[0] = (HSTRING)&this[4];
  AcquireSRWLockShared(this + 4);
  (*(void (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 80LL))(v9->Ptr, (char *)&this[5].Ptr + 4);
  if ( !v22[0] )
  {
LABEL_9:
    v23[0] = HIDWORD(this[5].Ptr);
    v12 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLRevision",
            4u,
            v23,
            4u);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C0,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v12,
        v21);
    ReleaseSRWLockShared(this + 4);
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  this[13].Ptr = (PVOID)(GetTickCount64() + 30000);
  updated = IsGameManager::UpdateGameConfigStoreFromKGL((IsGameManager *)this);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x28D,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)updated,
      v20);
  v15 = IsGameManager::ScanKGLForFSECompat((IsGameManager *)this);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x28F,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v15,
      v20);
  if ( WaitForSingleObject(this[12].Ptr, 0) )
  {
    v23[0] = HIDWORD(this[5].Ptr);
    v16 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLToGCSUpdatedRevision",
            4u,
            v23,
            4u);
    if ( v16 > 0 )
      v16 = (unsigned __int16)v16 | 0x80070000;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x296,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v16,
        v20);
  }
  v17 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 72LL))(v9->Ptr, v29);
  v5 = v17;
  if ( v17 < 0 )
  {
    v19 = 665LL;
  }
  else
  {
    v18 = v30;
    if ( v30 >= 2 )
    {
      v17 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 104LL))(v9->Ptr, v31);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 671LL;
        goto LABEL_60;
      }
      v17 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 2LL, v32);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 673LL;
        goto LABEL_60;
      }
      v18 = v30;
    }
    if ( v18 >= 3 )
    {
      v17 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 112LL))(v9->Ptr, v33);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 680LL;
        goto LABEL_60;
      }
      v17 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 3LL, v34);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 682LL;
        goto LABEL_60;
      }
      v17 = (*(__int64 (__fastcall **)(PVOID, __int64, char *, __int64))(*(_QWORD *)this[2].Ptr + 88LL))(
              this[2].Ptr,
              4LL,
              v35,
              624LL);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 683LL;
        goto LABEL_60;
      }
      v18 = v30;
    }
    if ( v18 < 4 )
    {
LABEL_44:
      if ( v18 < 5 )
        goto LABEL_9;
      v17 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 128LL))(v9->Ptr, v33);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 698LL;
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 8LL, v38);
        v5 = v17;
        if ( v17 >= 0 )
          goto LABEL_9;
        v19 = 700LL;
      }
      goto LABEL_60;
    }
    v17 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 120LL))(v9->Ptr, v33);
    v5 = v17;
    if ( v17 < 0 )
    {
      v19 = 689LL;
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 6LL, v36);
      v5 = v17;
      if ( v17 < 0 )
      {
        v19 = 691LL;
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 7LL, v37);
        v5 = v17;
        if ( v17 >= 0 )
        {
          v18 = v30;
          goto LABEL_44;
        }
        v19 = 692LL;
      }
    }
  }
LABEL_60:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v17,
    v20);
  ReleaseSRWLockShared(this + 4);
LABEL_15:
  v28 = 0;
  v22[0] = 0;
  IsGameManager::EvaluateUseExperimentalKGL((IsGameManager *)this, v22);
  BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>((char *)&this[5].Ptr + 4, &v22[4], v22);
  if ( string )
    WindowsDeleteString(string);
  if ( v3 )
    WindowsDeleteString(v3);
  return v5;
}
