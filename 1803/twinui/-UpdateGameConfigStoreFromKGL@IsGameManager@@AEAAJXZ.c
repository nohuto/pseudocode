/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180118698
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180116A30 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x180114384 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x180114670 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x180114894 (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x180114E54 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x180116580 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x180116710 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801168A0 (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180117BC4 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  char *v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // r12d
  void *v11; // rdi
  unsigned int *v12; // r15
  int v13; // esi
  unsigned int v14; // r15d
  void *v15; // rax
  void *v16; // rsi
  void *v17; // r12
  IsGameManager *v18; // rcx
  int v19; // eax
  int v20; // esi
  int GameEntryAttribs; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // rdx
  bool v24; // al
  int v25; // eax
  unsigned int v26; // edx
  int updated; // eax
  int v28; // esi
  __int64 v29; // rcx
  __int64 v30; // rcx
  bool v31[4]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v32[5]; // [rsp+5Ch] [rbp-ACh] BYREF
  size_t Size; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h]
  struct _GUID v35; // [rsp+88h] [rbp-80h] BYREF
  char *v36; // [rsp+98h] [rbp-70h] BYREF
  void *v37; // [rsp+A0h] [rbp-68h]
  __int64 v38; // [rsp+A8h] [rbp-60h]
  wchar_t Buffer[264]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v40[1024]; // [rsp+2C8h] [rbp+1C0h] BYREF
  IsGameManager *retaddr; // [rsp+700h] [rbp+5F8h]

  v38 = -2LL;
  v32[1] = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         0LL,
         &v32[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1714LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  result = v32[1];
  if ( v32[1] )
  {
    wil::make_unique_nothrow<_GUID [0]>(&v36, v32[1]);
    v5 = v36;
    if ( !v36 )
    {
      v6 = -2147024882;
      v7 = 2147942414LL;
      v8 = 1724LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)v7);
      goto LABEL_53;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, char *, _DWORD *))(**((_QWORD **)this + 2) + 48LL))(
           *((_QWORD *)this + 2),
           v36,
           &v32[1]);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 1726LL;
      goto LABEL_8;
    }
    v10 = 0;
    v32[2] = 0;
    if ( !v32[1] )
    {
LABEL_52:
      v6 = 0;
      goto LABEL_53;
    }
    while ( 1 )
    {
      *(_QWORD *)&v32[3] = 0LL;
      LODWORD(Size) = 1024;
      v11 = 0LL;
      v37 = 0LL;
      v12 = (unsigned int *)v40;
      v34 = 16LL * v10;
      v35 = *(struct _GUID *)&v5[v34];
      v13 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, _BYTE *, size_t *))(**((_QWORD **)this + 2) + 24LL))(
              *((_QWORD *)this + 2),
              &v35,
              v40,
              &Size);
      if ( v13 == -2147024662 )
      {
        v14 = Size;
        v15 = operator new[]((unsigned int)Size, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v15;
        if ( v15 )
          memset_0(v15, 0, v14);
        else
          v16 = 0LL;
        v17 = 0LL;
        v12 = 0LL;
        if ( v16 )
        {
          operator delete[](0LL);
          v11 = v16;
          v37 = v16;
          v17 = v16;
          v12 = (unsigned int *)v16;
        }
        operator delete[](0LL);
        if ( !v17 )
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1744LL,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_57;
        }
        v35 = *(struct _GUID *)&v5[v34];
        v13 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, void *, size_t *))(**((_QWORD **)this + 2) + 24LL))(
                *((_QWORD *)this + 2),
                &v35,
                v11,
                &Size);
        v10 = v32[2];
      }
      if ( v13 >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *, _DWORD *))(**((_QWORD **)this + 3) + 64LL))(
               *((_QWORD *)this + 3),
               v12,
               &v32[3]) < 0 )
        {
          if ( *v12 >= 3 )
          {
            v35 = *(struct _GUID *)&v5[v34];
            v19 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                    *((_QWORD *)this + 2),
                    &v35);
            v20 = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1772LL,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)v19);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v20);
            }
          }
          goto LABEL_49;
        }
        v32[2] = 260;
        GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                             v18,
                             *(struct KnownGameList::IGameEntry **)&v32[3],
                             &v31[3],
                             &v31[2],
                             &v31[1],
                             (bool *)v32,
                             (bool *)v32 + 1,
                             (bool *)v32 + 2,
                             Buffer,
                             &v32[2]);
        v22 = retaddr;
        if ( GameEntryAttribs < 0 )
        {
          v23 = 1793LL;
LABEL_37:
          wil::details::in1diag3::_Log_Hr(
            v22,
            v23,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)GameEntryAttribs);
          goto LABEL_49;
        }
        v24 = 1;
        v31[0] = 1;
        if ( !v32[2] )
          goto LABEL_34;
        v25 = IsGameManager::CompareOSVersion(retaddr, Buffer, v32[2], v31);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1802LL,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v25);
        v24 = v31[0];
        if ( v31[0] || *v12 < 3 )
        {
LABEL_34:
          if ( v31[1] || (v12[8] & 0x20) == 0 )
          {
            if ( v24 )
            {
              if ( *v12 < *((_DWORD *)this + 11)
                || (v26 = v12[8], v31[2] != ((v26 >> 3) & 1))
                || v31[1] != ((v26 >> 1) & 1)
                || v31[3] != ((v26 >> 2) & 1)
                || (LOBYTE(v32[0]) != 0) != ((v26 >> 9) & 1)
                || (BYTE1(v32[0]) != 0) != ((v26 >> 7) & 1)
                || (BYTE2(v32[0]) != 0) != ((v26 >> 10) & 1) )
              {
                v31[0] = 0;
                IsGameManager::DelayGameConfigStoreUpdate(this, v31);
                if ( v31[0] )
                {
                  v6 = 0;
LABEL_57:
                  operator delete[](v11);
                  v30 = *(_QWORD *)&v32[3];
                  if ( *(_QWORD *)&v32[3] )
                  {
                    *(_QWORD *)&v32[3] = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
                  }
LABEL_53:
                  operator delete[](v5);
                  return v6;
                }
                v35 = *(struct _GUID *)&v5[v34];
                updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                            this,
                            *(struct KnownGameList::IGameEntry **)&v32[3],
                            (__m128i *)&v35,
                            *v12,
                            (v12[8] & 0x20) != 0,
                            0LL,
                            0LL);
                v28 = updated;
                if ( updated < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1847LL,
                    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                    (const char *)(unsigned int)updated);
                  GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v28);
                }
              }
            }
          }
          else
          {
            v35 = *(struct _GUID *)&v5[v34];
            GameEntryAttribs = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                                 *((_QWORD *)this + 2),
                                 &v35);
            v22 = retaddr;
            if ( GameEntryAttribs < 0 )
            {
              v23 = 1822LL;
              goto LABEL_37;
            }
          }
        }
        else
        {
          v35 = *(struct _GUID *)&v5[v34];
          GameEntryAttribs = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                               *((_QWORD *)this + 2),
                               &v35);
          v22 = retaddr;
          if ( GameEntryAttribs < 0 )
          {
            v23 = 1813LL;
            goto LABEL_37;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1749LL,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v13);
        GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_GetError(v13);
      }
LABEL_49:
      operator delete[](v11);
      v29 = *(_QWORD *)&v32[3];
      if ( *(_QWORD *)&v32[3] )
      {
        *(_QWORD *)&v32[3] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      v32[2] = ++v10;
      if ( v10 >= v32[1] )
        goto LABEL_52;
    }
  }
  return result;
}
