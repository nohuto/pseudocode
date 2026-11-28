/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18016A8CC
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180070FB4 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1801670AC (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x180167330 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x1801674E4 (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x1801679E8 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x180169154 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x180169254 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x180169354 (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180169DEC (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  _OWORD *v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rax
  _BYTE *v11; // rbx
  _BYTE *v12; // rsi
  int v13; // r15d
  void *v14; // r12
  unsigned int v15; // esi
  _BYTE *v16; // rax
  void *v17; // rcx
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
  struct KnownGameList::IGameEntry *v29; // rcx
  struct KnownGameList::IGameEntry *v30; // rcx
  bool v31[4]; // [rsp+58h] [rbp-B0h] BYREF
  bool v32; // [rsp+5Ch] [rbp-ACh] BYREF
  bool v33; // [rsp+5Dh] [rbp-ABh] BYREF
  bool v34; // [rsp+5Eh] [rbp-AAh] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  struct KnownGameList::IGameEntry *v36; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int Size; // [rsp+70h] [rbp-98h] BYREF
  unsigned int Size_4; // [rsp+74h] [rbp-94h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-88h]
  struct _GUID v41; // [rsp+88h] [rbp-80h] BYREF
  _OWORD *v42; // [rsp+98h] [rbp-70h] BYREF
  _BYTE *v43; // [rsp+A0h] [rbp-68h]
  __int64 v44; // [rsp+A8h] [rbp-60h]
  unsigned __int16 v45[264]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v46[1024]; // [rsp+2C8h] [rbp+1C0h] BYREF
  IsGameManager *retaddr; // [rsp+700h] [rbp+5F8h]

  v44 = -2LL;
  LODWORD(v35) = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         0LL,
         &v35);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FA,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  result = (unsigned int)v35;
  if ( (_DWORD)v35 )
  {
    wil::make_unique_nothrow<_GUID [0]>(&v42, (unsigned int)v35);
    v5 = v42;
    if ( !v42 )
    {
      v6 = -2147024882;
      v7 = 2147942414LL;
      v8 = 1796LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)v7);
      goto LABEL_55;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, __int64 *))(**((_QWORD **)this + 2) + 48LL))(
           *((_QWORD *)this + 2),
           v42,
           &v35);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 1798LL;
      goto LABEL_8;
    }
    v10 = 0LL;
    LODWORD(v39) = 0;
    if ( !(_DWORD)v35 )
    {
LABEL_54:
      v6 = 0;
      goto LABEL_55;
    }
    while ( 1 )
    {
      v36 = 0LL;
      Size = 1024;
      v11 = 0LL;
      v43 = 0LL;
      v12 = v46;
      v40 = 16 * v10;
      v41 = (struct _GUID)v5[v10];
      v13 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, _BYTE *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
              *((_QWORD *)this + 2),
              &v41,
              v46,
              &Size);
      v14 = 0LL;
      if ( v13 == -2147024662 )
      {
        v15 = Size;
        v16 = operator new[](Size, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v16;
        if ( v16 )
          memset_0(v16, 0, v15);
        else
          v11 = 0LL;
        v43 = v11;
        if ( !v11 )
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x718,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_61;
        }
        v41 = (struct _GUID)v5[(unsigned __int64)v40 / 0x10];
        v13 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, _BYTE *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
                *((_QWORD *)this + 2),
                &v41,
                v11,
                &Size);
        v12 = v11;
        v14 = v11;
      }
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x71D,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v13);
        GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_GetError(v13);
        if ( v14 )
        {
          v17 = v14;
LABEL_50:
          operator delete[](v17);
          goto LABEL_51;
        }
        goto LABEL_51;
      }
      if ( (*(int (__fastcall **)(_QWORD, _BYTE *, struct KnownGameList::IGameEntry **))(**((_QWORD **)this + 3) + 64LL))(
             *((_QWORD *)this + 3),
             v12,
             &v36) >= 0 )
      {
        Size_4 = 260;
        GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                             v18,
                             v36,
                             &v31[3],
                             &v31[2],
                             &v31[1],
                             &v32,
                             &v33,
                             &v34,
                             v45,
                             &Size_4);
        v22 = retaddr;
        if ( GameEntryAttribs < 0 )
        {
          v23 = 1865LL;
LABEL_36:
          wil::details::in1diag3::_Log_Hr(
            v22,
            (void *)v23,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)GameEntryAttribs);
          goto LABEL_48;
        }
        v24 = 1;
        v31[0] = 1;
        if ( Size_4 )
        {
          v25 = IsGameManager::CompareOSVersion(retaddr, v45, Size_4, v31);
          if ( v25 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x752,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (const char *)(unsigned int)v25);
          v24 = v31[0];
          if ( !v31[0] && *(_DWORD *)v12 >= 3u )
          {
            v41 = (struct _GUID)v5[(unsigned __int64)v40 / 0x10];
            GameEntryAttribs = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                                 *((_QWORD *)this + 2),
                                 &v41);
            v22 = retaddr;
            if ( GameEntryAttribs >= 0 )
              goto LABEL_48;
            v23 = 1885LL;
            goto LABEL_36;
          }
        }
        if ( !v31[1] && (v12[32] & 0x20) != 0 )
        {
          v41 = (struct _GUID)v5[(unsigned __int64)v40 / 0x10];
          GameEntryAttribs = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                               *((_QWORD *)this + 2),
                               &v41);
          v22 = retaddr;
          if ( GameEntryAttribs >= 0 )
            goto LABEL_48;
          v23 = 1894LL;
          goto LABEL_36;
        }
        if ( v24 )
        {
          if ( *(_DWORD *)v12 < *((_DWORD *)this + 11)
            || (v26 = *((_DWORD *)v12 + 8), v31[2] != ((v26 >> 3) & 1))
            || v31[1] != ((v26 >> 1) & 1)
            || v31[3] != ((v26 >> 2) & 1)
            || v32 != ((v26 >> 9) & 1)
            || v33 != ((v26 >> 7) & 1)
            || v34 != ((v26 >> 10) & 1) )
          {
            v31[0] = 0;
            IsGameManager::DelayGameConfigStoreUpdate(this, v31);
            if ( v31[0] )
            {
              v6 = 0;
LABEL_61:
              if ( v11 )
                operator delete[](v11);
              v30 = v36;
              if ( v36 )
              {
                v36 = 0LL;
                (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v30 + 16LL))(v30);
              }
LABEL_55:
              if ( v5 )
                operator delete[](v5);
              return v6;
            }
            v41 = (struct _GUID)v5[(unsigned __int64)v40 / 0x10];
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                        this,
                        v36,
                        (__m128i *)&v41,
                        *(_DWORD *)v12,
                        (*((_DWORD *)v12 + 8) & 0x20) != 0,
                        0LL,
                        0LL);
            v28 = updated;
            if ( updated < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x77F,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)updated);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v28);
            }
          }
        }
      }
      else if ( *(_DWORD *)v12 >= 3u )
      {
        v41 = (struct _GUID)v5[(unsigned __int64)v40 / 0x10];
        v19 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 2) + 8LL))(
                *((_QWORD *)this + 2),
                &v41);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x734,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v19);
          GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v20);
        }
      }
LABEL_48:
      if ( v11 )
      {
        v17 = v11;
        goto LABEL_50;
      }
LABEL_51:
      v29 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v29 + 16LL))(v29);
      }
      v10 = (unsigned int)(v39 + 1);
      LODWORD(v39) = v10;
      if ( (unsigned int)v10 >= (unsigned int)v35 )
        goto LABEL_54;
    }
  }
  return result;
}
