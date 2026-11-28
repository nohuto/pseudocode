/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180011874
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180022210 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x18001000C (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x180011800 (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x180011B94 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180012300 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x18016AFAC (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x18016C7B0 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x18016C8A4 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x18016C998 (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  char *v4; // rbx
  int v5; // eax
  unsigned int v6; // esi
  unsigned int v7; // r12d
  void *v8; // rdi
  _BYTE *v9; // r15
  int v10; // esi
  IsGameManager *v11; // rcx
  int GameEntryAttribs; // eax
  wil::details::in1diag3 *v13; // rcx
  bool v14; // al
  int updated; // eax
  int v16; // esi
  __int64 v17; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx
  unsigned int v21; // r15d
  void *v22; // rax
  void *v23; // rsi
  void *v24; // r12
  int v25; // eax
  int v26; // esi
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // edx
  __int64 v30; // rcx
  int v31; // [rsp+28h] [rbp-E0h]
  bool v32[4]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v33[5]; // [rsp+5Ch] [rbp-ACh] BYREF
  size_t Size; // [rsp+70h] [rbp-98h] BYREF
  __int64 v35; // [rsp+78h] [rbp-90h]
  struct _GUID v36; // [rsp+88h] [rbp-80h] BYREF
  char *v37; // [rsp+98h] [rbp-70h] BYREF
  void *v38; // [rsp+A0h] [rbp-68h]
  __int64 v39; // [rsp+A8h] [rbp-60h]
  unsigned __int16 v40[264]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v41[1024]; // [rsp+2C8h] [rbp+1C0h] BYREF
  IsGameManager *retaddr; // [rsp+700h] [rbp+5F8h]

  v39 = -2LL;
  v33[1] = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         0LL,
         &v33[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E2,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2,
      v31);
    return v3;
  }
  if ( !v33[1] )
    return 0LL;
  wil::make_unique_nothrow<_GUID [0]>(&v37, v33[1]);
  v4 = v37;
  if ( !v37 )
  {
    v6 = -2147024882;
    v19 = 2147942414LL;
    v20 = 1772LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v19,
      v31);
    goto LABEL_21;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *, _DWORD *))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         v37,
         &v33[1]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v19 = (unsigned int)v5;
    v20 = 1774LL;
    goto LABEL_29;
  }
  v7 = 0;
  v33[2] = 0;
  if ( !v33[1] )
  {
LABEL_20:
    v6 = 0;
    goto LABEL_21;
  }
  while ( 1 )
  {
    *(_QWORD *)&v33[3] = 0LL;
    LODWORD(Size) = 1024;
    v8 = 0LL;
    v38 = 0LL;
    v9 = v41;
    v35 = 16LL * v7;
    v36 = *(struct _GUID *)&v4[v35];
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, _BYTE *, size_t *))(**((_QWORD **)this + 2) + 24LL))(
            *((_QWORD *)this + 2),
            &v36,
            v41,
            &Size);
    if ( v10 == -2147024662 )
    {
      v21 = Size;
      v22 = operator new[]((unsigned int)Size, (const struct std::nothrow_t *)&std::nothrow);
      v23 = v22;
      if ( v22 )
        memset_0(v22, 0, v21);
      else
        v23 = 0LL;
      v24 = 0LL;
      v9 = 0LL;
      if ( v23 )
      {
        operator delete[](0LL);
        v8 = v23;
        v38 = v23;
        v24 = v23;
        v9 = v23;
      }
      operator delete[](0LL);
      if ( !v24 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x700,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)0x8007000ELL,
          v31);
        goto LABEL_58;
      }
      v36 = *(struct _GUID *)&v4[v35];
      v10 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, void *, size_t *))(**((_QWORD **)this + 2) + 24LL))(
              *((_QWORD *)this + 2),
              &v36,
              v8,
              &Size);
      v7 = v33[2];
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x705,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v10,
        v31);
      GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_GetError(v10);
      goto LABEL_17;
    }
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _DWORD *))(**((_QWORD **)this + 3) + 64LL))(
           *((_QWORD *)this + 3),
           v9,
           &v33[3]) < 0 )
    {
      if ( *(_DWORD *)v9 >= 3u )
      {
        v36 = *(struct _GUID *)&v4[v35];
        v25 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                *((_QWORD *)this + 2),
                &v36);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x71C,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v25,
            v31);
          GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v26);
        }
      }
      goto LABEL_17;
    }
    v33[2] = 260;
    GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                         v11,
                         *(struct KnownGameList::IGameEntry **)&v33[3],
                         &v32[3],
                         &v32[2],
                         &v32[1],
                         (bool *)v33,
                         (bool *)v33 + 1,
                         (bool *)v33 + 2,
                         v40,
                         &v33[2]);
    v13 = retaddr;
    if ( GameEntryAttribs < 0 )
    {
      v28 = 1841LL;
      goto LABEL_48;
    }
    v14 = 1;
    v32[0] = 1;
    if ( v33[2] )
    {
      v27 = IsGameManager::CompareOSVersion(retaddr, v40, v33[2], v32);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x73A,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v27,
          v31);
      v14 = v32[0];
      if ( !v32[0] && *(_DWORD *)v9 >= 3u )
      {
        v36 = *(struct _GUID *)&v4[v35];
        GameEntryAttribs = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                             *((_QWORD *)this + 2),
                             &v36);
        v13 = retaddr;
        if ( GameEntryAttribs < 0 )
        {
          v28 = 1861LL;
          goto LABEL_48;
        }
        goto LABEL_17;
      }
    }
    if ( v32[1] || (v9[32] & 0x20) == 0 )
      break;
    v36 = *(struct _GUID *)&v4[v35];
    GameEntryAttribs = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                         *((_QWORD *)this + 2),
                         &v36);
    v13 = retaddr;
    if ( GameEntryAttribs < 0 )
    {
      v28 = 1870LL;
LABEL_48:
      wil::details::in1diag3::_Log_Hr(
        v13,
        (void *)v28,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)GameEntryAttribs,
        v31);
    }
LABEL_17:
    operator delete[](v8);
    v17 = *(_QWORD *)&v33[3];
    if ( *(_QWORD *)&v33[3] )
    {
      *(_QWORD *)&v33[3] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v33[2] = ++v7;
    if ( v7 >= v33[1] )
      goto LABEL_20;
  }
  if ( !v14 )
    goto LABEL_17;
  if ( *(_DWORD *)v9 >= *((_DWORD *)this + 11) )
  {
    v29 = *((_DWORD *)v9 + 8);
    if ( v32[2] == ((v29 >> 3) & 1)
      && v32[1] == ((v29 >> 1) & 1)
      && v32[3] == ((v29 >> 2) & 1)
      && (LOBYTE(v33[0]) != 0) == ((v29 >> 9) & 1)
      && (BYTE1(v33[0]) != 0) == ((v29 >> 7) & 1)
      && (BYTE2(v33[0]) != 0) == ((v29 >> 10) & 1) )
    {
      goto LABEL_17;
    }
  }
  v32[0] = 0;
  IsGameManager::DelayGameConfigStoreUpdate(this, v32);
  if ( !v32[0] )
  {
    v36 = *(struct _GUID *)&v4[v35];
    updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                this,
                *(struct KnownGameList::IGameEntry **)&v33[3],
                &v36,
                *(_DWORD *)v9,
                (*((_DWORD *)v9 + 8) & 0x20) != 0,
                0LL,
                0LL);
    v16 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x767,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated,
        v31);
      GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v16);
    }
    goto LABEL_17;
  }
  v6 = 0;
LABEL_58:
  operator delete[](v8);
  v30 = *(_QWORD *)&v33[3];
  if ( *(_QWORD *)&v33[3] )
  {
    *(_QWORD *)&v33[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
LABEL_21:
  operator delete[](v4);
  return v6;
}
