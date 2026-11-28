/*
 * XREFs of ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004BB8C
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18004B1A0 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___::Run @ 0x180188130 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180037B0C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18004BE14 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18007840C (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x180089DE4 (_lambda_23a572c42b45e88e6d7572711ee448ed_--operator().c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180188198 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180189490 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IsGameManager::LoadKGLFromGameDVRFolder(RTL_SRWLOCK *this, char a2)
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
  PVOID Ptr; // rcx
  signed int v13; // eax
  int updated; // eax
  int v16; // eax
  signed int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // eax
  struct _SECURITY_ATTRIBUTES *v21; // [rsp+38h] [rbp-D0h]
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  int v24[2]; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING v26; // [rsp+60h] [rbp-A8h] BYREF
  int *v27; // [rsp+68h] [rbp-A0h]
  __int128 v28; // [rsp+70h] [rbp-98h]
  __int128 v29; // [rsp+80h] [rbp-88h] BYREF
  char v30; // [rsp+90h] [rbp-78h]
  __int64 v31; // [rsp+98h] [rbp-70h]
  char v32[4]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v33; // [rsp+A4h] [rbp-64h]
  char v34[28]; // [rsp+B8h] [rbp-50h] BYREF
  char v35[4]; // [rsp+D4h] [rbp-34h] BYREF
  _BYTE v36[32]; // [rsp+D8h] [rbp-30h] BYREF
  char v37[40]; // [rsp+F8h] [rbp-10h] BYREF
  char v38[624]; // [rsp+120h] [rbp+18h] BYREF
  char v39[4]; // [rsp+390h] [rbp+288h] BYREF
  char v40[4]; // [rsp+394h] [rbp+28Ch] BYREF
  char v41[16]; // [rsp+398h] [rbp+290h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  v31 = -2LL;
  v23 = 0;
  v3 = 0LL;
  v26 = 0LL;
  string = 0LL;
  *(_QWORD *)&v28 = this;
  *((_QWORD *)&v28 + 1) = &v23;
  v29 = v28;
  v30 = 1;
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
      (void *)0x266,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KnownFolderSubFolder);
    goto LABEL_15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CreateDirectoryW(StringRawBuffer, 0LL);
  v7 = GetKnownFolderSubFolder(
         (KNOWNFOLDERID *)&FOLDERID_LocalAppData,
         L"Microsoft\\GameDVR\\KnownGameList.bin",
         0LL,
         (struct Windows::Internal::String *)&v26);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
    v3 = v26;
    goto LABEL_15;
  }
  v27 = (int *)&this[4];
  AcquireSRWLockExclusive(this + 4);
  v3 = v26;
  v8 = (struct KnownGameList::IQueryKnownGameList **)WindowsGetStringRawBuffer(v26, 0LL);
  v9 = this + 3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&this[3]);
  QueryKnownGameListInstance = KnownGameList::CreateQueryKnownGameListInstance((KnownGameList *)&this[3], v8, v10);
  v23 = QueryKnownGameListInstance;
  if ( (unsigned int)(QueryKnownGameListInstance + 2147024894) > 1
    && QueryKnownGameListInstance != -2147024809
    && QueryKnownGameListInstance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x276,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)QueryKnownGameListInstance);
  }
  ReleaseSRWLockExclusive(this + 4);
  if ( v23 < 0 )
    goto LABEL_14;
  *(_QWORD *)&v28 = this + 4;
  AcquireSRWLockShared(this + 4);
  Ptr = v9->Ptr;
  v27 = (int *)&this[5].Ptr + 1;
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 80LL))(Ptr);
  if ( !a2 )
  {
LABEL_9:
    v24[0] = *v27;
    v13 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLRevision",
            4u,
            v24,
            4u,
            v21);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C1,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v13);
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
      (void *)0x28E,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)updated);
  v16 = IsGameManager::ScanKGLForFSECompat((IsGameManager *)this);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x290,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v16);
  if ( WaitForSingleObject(this[12].Ptr, 0) )
  {
    v24[0] = HIDWORD(this[5].Ptr);
    v17 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
            L"KGLToGCSUpdatedRevision",
            4u,
            v24,
            4u,
            v21);
    if ( v17 > 0 )
      v17 = (unsigned __int16)v17 | 0x80070000;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x297,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v17);
  }
  v18 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 72LL))(v9->Ptr, v32);
  v5 = v18;
  if ( v18 >= 0 )
  {
    v20 = v33;
    if ( v33 >= 2 )
    {
      v18 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v9->Ptr + 104LL))(v9->Ptr, v34);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 672LL;
        goto LABEL_60;
      }
      v18 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 2LL, v35);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 674LL;
        goto LABEL_60;
      }
      v20 = v33;
    }
    if ( v20 >= 3 )
    {
      v18 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 112LL))(v9->Ptr, v36);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 681LL;
        goto LABEL_60;
      }
      v18 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 3LL, v37);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 683LL;
        goto LABEL_60;
      }
      v18 = (*(__int64 (__fastcall **)(PVOID, __int64, char *, __int64))(*(_QWORD *)this[2].Ptr + 88LL))(
              this[2].Ptr,
              4LL,
              v38,
              624LL);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 684LL;
        goto LABEL_60;
      }
      v20 = v33;
    }
    if ( v20 >= 4 )
    {
      v18 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 120LL))(v9->Ptr, v36);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 690LL;
        goto LABEL_60;
      }
      v18 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 6LL, v39);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 692LL;
        goto LABEL_60;
      }
      v18 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 7LL, v40);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 693LL;
        goto LABEL_60;
      }
      v20 = v33;
    }
    if ( v20 < 5 )
      goto LABEL_9;
    v18 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v9->Ptr + 128LL))(v9->Ptr, v36);
    v5 = v18;
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)this[2].Ptr + 88LL))(this[2].Ptr, 8LL, v41);
      v5 = v18;
      if ( v18 >= 0 )
        goto LABEL_9;
      v19 = 701LL;
    }
    else
    {
      v19 = 699LL;
    }
    goto LABEL_60;
  }
  v19 = 666LL;
LABEL_60:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v18);
  ReleaseSRWLockShared(this + 4);
LABEL_15:
  v30 = 0;
  lambda_23a572c42b45e88e6d7572711ee448ed_::operator()(&v29);
  if ( string )
    WindowsDeleteString(string);
  if ( v3 )
    WindowsDeleteString(v3);
  return v5;
}
