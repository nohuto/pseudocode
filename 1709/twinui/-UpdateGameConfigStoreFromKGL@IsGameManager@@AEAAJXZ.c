/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801D5A64
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18005FBD4 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1801D2840 (--$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1801D2A60 (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z @ 0x1801D2BF8 (-DelayGameConfigStoreUpdate@IsGameManager@@AEAAXPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x1801D3074 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801D43AC (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801D4498 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801D4584 (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801D4ED0 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(IsGameManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned __int8 *Myptr; // rdi
  unsigned int v6; // esi
  HRESULT v7; // eax
  unsigned int v8; // r12d
  ExecutionModel::GameConfig *v9; // rbx
  ExecutionModel::GameConfig *v10; // rsi
  HRESULT v11; // r15d
  unsigned int v12; // r15d
  ExecutionModel::GameConfig *v13; // rax
  ExecutionModel::GameConfig *v14; // rsi
  IsGameManager *v15; // rcx
  HRESULT v16; // eax
  HRESULT v17; // esi
  HRESULT GameEntryAttribs; // eax
  IsGameManager *v19; // rcx
  unsigned int v20; // edx
  char v21; // al
  HRESULT v22; // eax
  ExecutionModel::GameConfig::<unnamed_type_Flags> v23; // edx
  HRESULT updated; // eax
  HRESULT v25; // esi
  KnownGameList::IGameEntry *v26; // rcx
  KnownGameList::IGameEntry *v27; // rcx
  unsigned int count; // [rsp+58h] [rbp-B0h] BYREF
  bool pfEFSEDisabled; // [rsp+5Ch] [rbp-ACh] BYREF
  bool pfIsAGMEnabled; // [rsp+5Dh] [rbp-ABh] BYREF
  bool pfIsGameLauncher; // [rsp+5Eh] [rbp-AAh] BYREF
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spGameEntry; // [rsp+60h] [rbp-A8h] BYREF
  KnownGameList::IGameEntry *size; // [rsp+68h] [rbp-A0h] OVERLAPPED BYREF
  unsigned int Size; // [rsp+70h] [rbp-98h] BYREF
  unsigned int Size_4; // [rsp+74h] [rbp-94h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h]
  _GUID v37; // [rsp+88h] [rbp-80h] OVERLAPPED BYREF
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]> > allocdGameConfigBuffer; // [rsp+98h] [rbp-70h] BYREF
  ExecutionModel::GameConfig *v39; // [rsp+A0h] [rbp-68h]
  __int64 v40; // [rsp+A8h] [rbp-60h]
  wchar_t wszMinOSVer[264]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int8 gameConfigBuffer[1024]; // [rsp+2C0h] [rbp+1B8h] BYREF
  IsGameManager *retaddr; // [rsp+700h] [rbp+5F8h]

  v40 = -2LL;
  LODWORD(spGameEntry.ptr_) = 0;
  v2 = this->_spGameConfigStore._Myptr->GetAllGameIds(
         this->_spGameConfigStore._Myptr,
         0LL,
         (unsigned int *)&spGameEntry);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x709u,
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
    Myptr = allocdGameConfigBuffer._Myptr;
    if ( !allocdGameConfigBuffer._Myptr )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x713u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147024882);
      goto LABEL_58;
    }
    v7 = this->_spGameConfigStore._Myptr->GetAllGameIds(
           this->_spGameConfigStore._Myptr,
           (_GUID *)allocdGameConfigBuffer._Myptr,
           (unsigned int *)&spGameEntry);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x715u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v7);
      goto LABEL_58;
    }
    v8 = 0;
    if ( !LODWORD(spGameEntry.ptr_) )
    {
LABEL_57:
      v6 = 0;
      goto LABEL_58;
    }
    while ( 1 )
    {
      size = 0LL;
      Size = 1024;
      v9 = 0LL;
      v39 = 0LL;
      v10 = (ExecutionModel::GameConfig *)&gameConfigBuffer[8];
      v36 = 16LL * v8;
      v37 = *(_GUID *)&Myptr[v36];
      v11 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, unsigned __int8 *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameConfig)(
              this->_spGameConfigStore._Myptr,
              &v37,
              &gameConfigBuffer[8],
              &Size);
      if ( v11 == -2147024662 )
      {
        v12 = Size;
        v13 = (ExecutionModel::GameConfig *)operator new[](Size, &std::nothrow);
        v14 = v13;
        if ( v13 )
          memset_0(v13, 0, v12);
        else
          v14 = 0LL;
        if ( v14 )
        {
          operator delete[](0LL);
          v9 = v14;
          v39 = v14;
        }
        operator delete[](0LL);
        if ( !v9 )
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x727u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            -2147024882);
          goto LABEL_55;
        }
        v10 = v9;
        v37 = *(_GUID *)&Myptr[v36];
        v11 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, ExecutionModel::GameConfig *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameConfig)(
                this->_spGameConfigStore._Myptr,
                &v37,
                v9,
                &Size);
      }
      if ( v11 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x72Cu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v11);
      GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_GetError(v11);
      operator delete[](v9);
LABEL_49:
      v26 = size;
      if ( size )
      {
        size = 0LL;
        v26->Release(v26);
      }
      if ( ++v8 >= LODWORD(spGameEntry.ptr_) )
        goto LABEL_57;
    }
    if ( this->_spKnownGameList.ptr_->GetGameEntryFromGameConfig(this->_spKnownGameList.ptr_, v10, &size) < 0 )
    {
      if ( v10->Revision >= 3 )
      {
        v37 = *(_GUID *)&Myptr[v36];
        v16 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                this->_spGameConfigStore._Myptr,
                &v37);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x743u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v16);
          GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v17);
        }
      }
      goto LABEL_48;
    }
    Size_4 = 260;
    GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                         v15,
                         size,
                         (bool *)&count + 3,
                         (bool *)&count + 2,
                         (bool *)&count + 1,
                         &pfEFSEDisabled,
                         &pfIsAGMEnabled,
                         &pfIsGameLauncher,
                         &wszMinOSVer[4],
                         &Size_4);
    v19 = retaddr;
    if ( GameEntryAttribs < 0 )
    {
      v20 = 1880;
LABEL_36:
      wil::details::in1diag3::_Log_Hr(
        v19,
        v20,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        GameEntryAttribs);
      goto LABEL_48;
    }
    v21 = 1;
    LOBYTE(count) = 1;
    if ( !Size_4 )
      goto LABEL_33;
    v22 = IsGameManager::CompareOSVersion(retaddr, &wszMinOSVer[4], Size_4, (bool *)&count);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x761u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v22);
    v21 = count;
    if ( (_BYTE)count || v10->Revision < 3 )
    {
LABEL_33:
      if ( BYTE1(count) || (*(_BYTE *)&v10->Flags.0 & 0x20) == 0 )
      {
        if ( v21 )
        {
          if ( v10->Revision < this->_KGLRevision
            || (v23.0 = ($CBEF4DCA5CCF254D3F522FCAD12AB294)v10->Flags, (BYTE2(count) != 0) != ((v23.Raw >> 3) & 1))
            || (BYTE1(count) != 0) != ((v23.Raw >> 1) & 1)
            || (HIBYTE(count) != 0) != ((v23.Raw >> 2) & 1)
            || pfEFSEDisabled != ((v23.Raw >> 9) & 1)
            || pfIsAGMEnabled != ((v23.Raw >> 7) & 1)
            || pfIsGameLauncher != ((v23.Raw >> 10) & 1) )
          {
            LOBYTE(count) = 0;
            IsGameManager::DelayGameConfigStoreUpdate(this, (bool *)&count);
            if ( (_BYTE)count )
            {
              v6 = 0;
LABEL_55:
              operator delete[](v9);
              v27 = size;
              if ( size )
              {
                size = 0LL;
                v27->Release(v27);
              }
LABEL_58:
              operator delete[](Myptr);
              return v6;
            }
            v37 = *(_GUID *)&Myptr[v36];
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                        this,
                        size,
                        &v37,
                        v10->Revision,
                        (v10->Flags.Raw & 0x20) != 0,
                        0LL,
                        0LL);
            v25 = updated;
            if ( updated < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x78Eu,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                updated);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(v25);
            }
          }
        }
        goto LABEL_48;
      }
      v37 = *(_GUID *)&Myptr[v36];
      GameEntryAttribs = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                           this->_spGameConfigStore._Myptr,
                           &v37);
      v19 = retaddr;
      if ( GameEntryAttribs < 0 )
      {
        v20 = 1909;
        goto LABEL_36;
      }
    }
    else
    {
      v37 = *(_GUID *)&Myptr[v36];
      GameEntryAttribs = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                           this->_spGameConfigStore._Myptr,
                           &v37);
      v19 = retaddr;
      if ( GameEntryAttribs < 0 )
      {
        v20 = 1900;
        goto LABEL_36;
      }
    }
LABEL_48:
    operator delete[](v9);
    goto LABEL_49;
  }
  return result;
}
