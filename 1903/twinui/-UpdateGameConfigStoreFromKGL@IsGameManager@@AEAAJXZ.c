/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18018A750
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180057A24 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x180187014 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x18018727C (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x180187430 (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x180187938 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801890A4 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x180189198 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x18018928C (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180189C6C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned __int8 *value; // rdi
  unsigned int v6; // esi
  HRESULT v7; // r9d
  unsigned int v8; // edx
  int v9; // eax
  __int64 v10; // rax
  unsigned __int8 *v11; // rbx
  unsigned __int8 *v12; // rsi
  HRESULT v13; // r15d
  unsigned __int8 *v14; // r12
  unsigned int v15; // esi
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // rcx
  IsGameManager *v18; // rcx
  HRESULT v19; // eax
  HRESULT v20; // esi
  HRESULT GameEntryAttribs; // eax
  IsGameManager *v22; // rcx
  unsigned int v23; // edx
  char v24; // al
  HRESULT v25; // eax
  unsigned int v26; // edx
  HRESULT updated; // eax
  HRESULT v28; // esi
  KnownGameList::IGameEntry *v29; // rcx
  KnownGameList::IGameEntry *v30; // rcx
  unsigned int count; // [rsp+58h] [rbp-B0h] BYREF
  bool pfEFSEDisabled; // [rsp+5Ch] [rbp-ACh] BYREF
  bool pfIsAGMEnabled; // [rsp+5Dh] [rbp-ABh] BYREF
  bool pfIsGameLauncher; // [rsp+5Eh] [rbp-AAh] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spGameEntry; // [rsp+60h] [rbp-A8h] BYREF
  KnownGameList::IGameEntry *size; // [rsp+68h] [rbp-A0h] OVERLAPPED BYREF
  unsigned int Size; // [rsp+70h] [rbp-98h] BYREF
  unsigned int Size_4; // [rsp+74h] [rbp-94h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-88h]
  _GUID v41; // [rsp+88h] [rbp-80h] OVERLAPPED BYREF
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]> > allocdGameConfigBuffer; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 *v43; // [rsp+A0h] [rbp-68h]
  __int64 v44; // [rsp+A8h] [rbp-60h]
  wchar_t wszMinOSVer[264]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int8 gameConfigBuffer[1024]; // [rsp+2C0h] [rbp+1B8h] BYREF
  IsGameManager *retaddr; // [rsp+700h] [rbp+5F8h]

  v44 = -2LL;
  LODWORD(spGameEntry.ptr_) = 0;
  v2 = this->_spGameConfigStore._Myptr->GetAllGameIds(
         this->_spGameConfigStore._Myptr,
         0LL,
         (unsigned int *)&spGameEntry);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6FAu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v2);
    return v3;
  }
  result = LODWORD(spGameEntry.ptr_);
  if ( LODWORD(spGameEntry.ptr_) )
  {
    wil::make_unique_nothrow<_GUID [0]>(
      (wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *)&allocdGameConfigBuffer,
      LODWORD(spGameEntry.ptr_));
    value = allocdGameConfigBuffer.__ptr_.__value_;
    if ( !allocdGameConfigBuffer.__ptr_.__value_ )
    {
      v6 = -2147024882;
      v7 = -2147024882;
      v8 = 1796;
LABEL_8:
      wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v7);
      goto LABEL_55;
    }
    v9 = this->_spGameConfigStore._Myptr->GetAllGameIds(
           this->_spGameConfigStore._Myptr,
           (_GUID *)allocdGameConfigBuffer.__ptr_.__value_,
           (unsigned int *)&spGameEntry);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = v9;
      v8 = 1798;
      goto LABEL_8;
    }
    v10 = 0LL;
    LODWORD(v39) = 0;
    if ( !LODWORD(spGameEntry.ptr_) )
    {
LABEL_54:
      v6 = 0;
      goto LABEL_55;
    }
    while ( 1 )
    {
      size = 0LL;
      Size = 1024;
      v11 = 0LL;
      v43 = 0LL;
      v12 = &gameConfigBuffer[8];
      v40 = 16 * v10;
      v41 = *(_GUID *)&value[16 * v10];
      v13 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, unsigned __int8 *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameConfig)(
              this->_spGameConfigStore._Myptr,
              &v41,
              &gameConfigBuffer[8],
              &Size);
      v14 = 0LL;
      if ( v13 == -2147024662 )
      {
        v15 = Size;
        v16 = (unsigned __int8 *)operator new[](Size, &std::nothrow);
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
            0x718u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            -2147024882);
          goto LABEL_61;
        }
        v41 = *(_GUID *)&value[v40];
        v13 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, unsigned __int8 *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameConfig)(
                this->_spGameConfigStore._Myptr,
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
          0x71Du,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v13);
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
      if ( this->_spKnownGameList.ptr_->GetGameEntryFromGameConfig(
             this->_spKnownGameList.ptr_,
             (ExecutionModel::GameConfig *)v12,
             &size) >= 0 )
      {
        Size_4 = 260;
        GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                             v18,
                             size,
                             (bool *)&count + 3,
                             (bool *)&count + 2,
                             (bool *)&count + 1,
                             &pfEFSEDisabled,
                             &pfIsAGMEnabled,
                             &pfIsGameLauncher,
                             &wszMinOSVer[4],
                             &Size_4);
        v22 = retaddr;
        if ( GameEntryAttribs < 0 )
        {
          v23 = 1865;
LABEL_36:
          wil::details::in1diag3::_Log_Hr(
            v22,
            v23,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            GameEntryAttribs);
          goto LABEL_48;
        }
        v24 = 1;
        LOBYTE(count) = 1;
        if ( Size_4 )
        {
          v25 = IsGameManager::CompareOSVersion(retaddr, &wszMinOSVer[4], Size_4, (bool *)&count);
          if ( v25 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x752u,
              "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              v25);
          v24 = count;
          if ( !(_BYTE)count && *(_DWORD *)v12 >= 3u )
          {
            v41 = *(_GUID *)&value[v40];
            GameEntryAttribs = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                                 this->_spGameConfigStore._Myptr,
                                 &v41);
            v22 = retaddr;
            if ( GameEntryAttribs >= 0 )
              goto LABEL_48;
            v23 = 1885;
            goto LABEL_36;
          }
        }
        if ( !BYTE1(count) && (v12[32] & 0x20) != 0 )
        {
          v41 = *(_GUID *)&value[v40];
          GameEntryAttribs = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                               this->_spGameConfigStore._Myptr,
                               &v41);
          v22 = retaddr;
          if ( GameEntryAttribs >= 0 )
            goto LABEL_48;
          v23 = 1894;
          goto LABEL_36;
        }
        if ( v24 )
        {
          if ( *(_DWORD *)v12 < this->_KGLRevision
            || (v26 = *((_DWORD *)v12 + 8), (BYTE2(count) != 0) != ((v26 >> 3) & 1))
            || (BYTE1(count) != 0) != ((v26 >> 1) & 1)
            || (HIBYTE(count) != 0) != ((v26 >> 2) & 1)
            || pfEFSEDisabled != ((v26 >> 9) & 1)
            || pfIsAGMEnabled != ((v26 >> 7) & 1)
            || pfIsGameLauncher != ((v26 >> 10) & 1) )
          {
            LOBYTE(count) = 0;
            IsGameManager::DelayGameConfigStoreUpdate(this, (bool *)&count);
            if ( (_BYTE)count )
            {
              v6 = 0;
LABEL_61:
              if ( v11 )
                operator delete[](v11);
              v30 = size;
              if ( size )
              {
                size = 0LL;
                v30->Release(v30);
              }
LABEL_55:
              if ( value )
                operator delete[](value);
              return v6;
            }
            v41 = *(_GUID *)&value[v40];
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                        this,
                        size,
                        &v41,
                        *(_DWORD *)v12,
                        (*((_DWORD *)v12 + 8) & 0x20) != 0,
                        0LL,
                        0LL);
            v28 = updated;
            if ( updated < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x77Fu,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                updated);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v28);
            }
          }
        }
      }
      else if ( *(_DWORD *)v12 >= 3u )
      {
        v41 = *(_GUID *)&value[v40];
        v19 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                this->_spGameConfigStore._Myptr,
                &v41);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x734u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v19);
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
      v29 = size;
      if ( size )
      {
        size = 0LL;
        v29->Release(v29);
      }
      v10 = (unsigned int)(v39 + 1);
      LODWORD(v39) = v10;
      if ( (unsigned int)v10 >= LODWORD(spGameEntry.ptr_) )
        goto LABEL_54;
    }
  }
  return result;
}
