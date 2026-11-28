/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180189C6C
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x180081648 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180084958 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180189458 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18018A750 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180055B24 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801874A4 (-FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180188EE0 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x18018B4E4 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=8
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(
        IsGameManager *this,
        KnownGameList::IGameEntry *pGameEntry,
        _GUID *existingGameId,
        unsigned int existingRevision,
        bool fProvisionalAdd,
        Windows::Internal::String *pwsTitleId,
        _GUID *pCreatedGameId)
{
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // rax
  HRESULT v14; // edi
  unsigned int v15; // edx
  unsigned int IdentifierOffset; // eax
  void *v17; // rcx
  wchar_t *m_ptr; // rcx
  __int64 v19; // rax
  int GameProfileFromAttribute; // eax
  unsigned __int16 v21; // bx
  HRESULT v22; // r9d
  int v23; // ecx
  unsigned int v24; // eax
  DWORD ActiveProcessorCount; // eax
  unsigned int v26; // eax
  wchar_t *v27; // rbx
  __int64 v28; // rcx
  bool v29; // zf
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  unsigned __int64 v31; // rax
  unsigned int v32; // esi
  wchar_t *v33; // rbx
  HRESULT v34; // r9d
  unsigned int v35; // edx
  int v36; // eax
  unsigned int v37; // edi
  int v38; // eax
  wchar_t *v39; // r15
  rsize_t v40; // r14
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rdi
  wchar_t *v43; // rax
  wchar_t *v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  unsigned int value; // [rsp+48h] [rbp-C0h] BYREF
  int attribCnt; // [rsp+4Ch] [rbp-BCh] OVERLAPPED BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > wsWin32GameId; // [rsp+50h] [rbp-B8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > wsTitleId; // [rsp+58h] [rbp-B0h] BYREF
  wil::unique_struct<ExecutionModel::GameConfig,void (__cdecl*)(ExecutionModel::GameConfig *),&FreeGameConfig,std::nullptr_t,0> gameConfig; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int gpuProfile; // [rsp+88h] [rbp-80h]
  unsigned int attribId; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v55; // [rsp+94h] [rbp-74h] BYREF
  unsigned __int64 length; // [rsp+98h] [rbp-70h] BYREF
  wchar_t *source[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v58; // [rsp+B8h] [rbp-50h]
  _DWORD SourceSize[3]; // [rsp+BCh] [rbp-4Ch] BYREF
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > v60; // [rsp+C8h] [rbp-40h] BYREF
  Windows::Internal::String *v61[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 cpuProfile; // [rsp+E8h] [rbp-20h] BYREF
  const wchar_t *pwsIdentifier; // [rsp+F0h] [rbp-18h] BYREF
  wchar_t *v64; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE gameId[40]; // [rsp+100h] [rbp-8h] OVERLAPPED BYREF
  int v66; // [rsp+128h] [rbp+20h]
  int v67; // [rsp+12Ch] [rbp+24h]
  void *retaddr; // [rsp+170h] [rbp+68h]

  *(_QWORD *)gameId = -2LL;
  v61[0] = pwsTitleId;
  memset_0(
    &gameConfig.8,
    0,
    sizeof(wil::unique_struct<ExecutionModel::GameConfig,void (__cdecl*)(ExecutionModel::GameConfig *),&FreeGameConfig,std::nullptr_t,0>));
  *(_QWORD *)&gameId[24] = 0LL;
  *(_QWORD *)&gameId[32] = 0x100000001LL;
  v66 = 2;
  v67 = 2;
  *(_QWORD *)&gameConfig.Revision = 0LL;
  v11 = 0;
  LODWORD(wsWin32GameId.m_ptr) = 0;
  v58 = 0;
  v60.m_ptr = 0LL;
  memset(SourceSize, 0, sizeof(SourceSize));
  attribId = 0;
  pwsIdentifier = 0LL;
  v55 = 0;
  LOBYTE(value) = 0;
  LODWORD(gameConfig.Descriptors) = this->_KGLRevision;
  HIDWORD(gameConfig.IdentifierOffset) = 1;
  v12 = gpuProfile & 0xFFFFFFDF | (32 * fProvisionalAdd);
  gpuProfile = v12;
  if ( pCreatedGameId )
    *pCreatedGameId = ExecutionModel::GameId::Invalid;
  v13 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v13 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( !v13 || existingRevision <= 2 )
  {
    gpuProfile = v12 | 0x11;
    v14 = pGameEntry->GetSecondaryKeyCount(pGameEntry, (wchar_t *)&attribCnt);
    if ( v14 < 0 )
    {
      v15 = 1503;
LABEL_26:
      v22 = v14;
LABEL_125:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v22);
      goto LABEL_127;
    }
    IdentifierOffset = (unsigned __int16)attribCnt;
    LODWORD(gameConfig.ExeName) = (unsigned __int16)attribCnt;
    if ( (_WORD)attribCnt )
    {
      v17 = CoTaskMemAlloc(16LL * (unsigned __int16)attribCnt);
      *(_QWORD *)&gameConfig.DescriptorCount = v17;
      if ( !v17 )
      {
        v14 = -2147024882;
        v15 = 1509;
        goto LABEL_26;
      }
      IdentifierOffset = gameConfig.IdentifierOffset;
    }
    else
    {
      v17 = *(void **)&gameConfig.DescriptorCount;
    }
    memset_0(v17, 0, 16LL * IdentifierOffset);
    if ( !LODWORD(gameConfig.ExeName) )
      goto LABEL_19;
    while ( 1 )
    {
      v14 = pGameEntry->GetSecondaryKey(
              pGameEntry,
              v11,
              (unsigned int *)&cpuProfile,
              (const wchar_t **)source,
              (unsigned int *)&length);
      if ( v14 < 0 )
        break;
      *(_DWORD *)(*(_QWORD *)&gameConfig.DescriptorCount + 16LL * v11) = *(_DWORD *)&gameId[8
                                                                                          * (unsigned __int16)cpuProfile
                                                                                          + 28];
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &wsTitleId,
        source[0],
        (unsigned int)length);
      m_ptr = wsTitleId.m_ptr;
      wsTitleId.m_ptr = 0LL;
      *(_QWORD *)(*(_QWORD *)&gameConfig.DescriptorCount + 16LL * v11 + 8) = m_ptr;
      if ( !*(_QWORD *)(*(_QWORD *)&gameConfig.DescriptorCount + 16LL * v11 + 8) )
      {
        v14 = -2147024882;
        v22 = -2147024882;
        v15 = 1525;
        goto LABEL_125;
      }
      if ( ++v11 >= LODWORD(gameConfig.ExeName) )
      {
        v11 = (unsigned int)wsWin32GameId.m_ptr;
        goto LABEL_19;
      }
    }
    v15 = 1520;
    goto LABEL_26;
  }
LABEL_19:
  v19 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v19 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( v19 )
  {
    attribCnt = 4;
    *(_GUID *)source = *existingGameId;
    GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t **, __int64, wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *, int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
                                 this->_spGameConfigStore._Myptr,
                                 source,
                                 9LL,
                                 &wsWin32GameId,
                                 &attribCnt);
    v14 = GameProfileFromAttribute;
    v21 = 0;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1536;
      goto LABEL_124;
    }
    gpuProfile = (LODWORD(wsWin32GameId.m_ptr) != 0) | gpuProfile & 0xFFFFFFFE;
    attribCnt = 4;
    *(_GUID *)source = *existingGameId;
    GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t **, __int64, wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *, int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
                                 this->_spGameConfigStore._Myptr,
                                 source,
                                 13LL,
                                 &wsWin32GameId,
                                 &attribCnt);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1542;
      goto LABEL_124;
    }
    gpuProfile = (LODWORD(wsWin32GameId.m_ptr) != 0 ? 0x10 : 0) | gpuProfile & 0xFFFFFFEF;
  }
  else
  {
    v21 = 0;
  }
  GameProfileFromAttribute = pGameEntry->GetAttributeCount(pGameEntry, (wchar_t *)((char *)&wsWin32GameId.m_ptr + 4));
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1548;
    goto LABEL_124;
  }
  if ( WORD2(wsWin32GameId.m_ptr) )
  {
    do
    {
      GameProfileFromAttribute = pGameEntry->GetAttribute(
                                   pGameEntry,
                                   v21,
                                   (unsigned int *)&length,
                                   (KnownGameList::AttributeValue *)&gameId[24]);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1555;
        goto LABEL_124;
      }
      if ( (unsigned __int16)length > 0x104u )
      {
        if ( (unsigned __int16)length == 320 )
        {
          v23 = *(_DWORD *)&gameId[32] != 0 ? 0x80 : 0;
          v24 = gpuProfile & 0xFFFFFF7F;
          goto LABEL_62;
        }
        if ( (unsigned __int16)length == 321 )
        {
          LOBYTE(attribCnt) = 0;
          ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
          GameProfileFromAttribute = AutoGameProfile::GetGameProfileFromAttribute(
                                       (KnownGameList::AttributeValue *)&gameId[24],
                                       ActiveProcessorCount,
                                       &attribId,
                                       (unsigned __int64 *)&pwsIdentifier,
                                       &v55,
                                       (bool *)&value,
                                       (bool *)&attribCnt);
          v14 = GameProfileFromAttribute;
          if ( GameProfileFromAttribute < 0 )
          {
            v15 = 1615;
            goto LABEL_124;
          }
          if ( (_BYTE)attribCnt )
          {
            v26 = ((unsigned __int16)gpuProfile ^ (unsigned __int16)((unsigned __int8)value << 8)) & 0x100 ^ gpuProfile;
LABEL_63:
            gpuProfile = v26;
          }
        }
        else
        {
          if ( (unsigned __int16)length != 322 )
          {
            if ( (unsigned __int16)length != 323 )
            {
              if ( (unsigned __int16)length == 512 )
                HIDWORD(gameConfig.IdentifierOffset) = 2;
              goto LABEL_64;
            }
            v23 = *(_DWORD *)&gameId[32] != 0 ? 0x400 : 0;
            v24 = gpuProfile & 0xFFFFFBFF;
            goto LABEL_62;
          }
          v60.m_ptr = *(wchar_t **)&gameId[32];
          SourceSize[0] = v66;
        }
      }
      else
      {
        if ( (unsigned __int16)length == 260 )
        {
          v23 = *(_DWORD *)&gameId[32] != 0 ? 0x200 : 0;
          v24 = gpuProfile & 0xFFFFFDFF;
          goto LABEL_62;
        }
        if ( (_WORD)length )
        {
          switch ( (unsigned __int16)length )
          {
            case 2u:
              *(_QWORD *)&SourceSize[1] = *(_QWORD *)&gameId[32];
              v58 = v66;
              break;
            case 0x100u:
              v23 = *(_DWORD *)&gameId[32] != 0 ? 2 : 0;
              v24 = gpuProfile & 0xFFFFFFFD;
              goto LABEL_62;
            case 0x101u:
              v23 = *(_DWORD *)&gameId[32] != 0 ? 8 : 0;
              v24 = gpuProfile & 0xFFFFFFF7;
              goto LABEL_62;
            case 0x102u:
              v23 = *(_DWORD *)&gameId[32] != 0 ? 4 : 0;
              v24 = gpuProfile & 0xFFFFFFFB;
              goto LABEL_62;
            case 0x103u:
              v23 = *(_DWORD *)&gameId[32] != 0 ? 0x40 : 0;
              v24 = gpuProfile & 0xFFFFFFBF;
LABEL_62:
              v26 = v23 | v24;
              goto LABEL_63;
          }
        }
        else
        {
          *(_QWORD *)&gameConfig.Revision = *(_QWORD *)&gameId[32];
          v11 = v66;
        }
      }
LABEL_64:
      ++v21;
    }
    while ( v21 < WORD2(wsWin32GameId.m_ptr) );
  }
  GameProfileFromAttribute = pGameEntry->GetIdentifier(
                               pGameEntry,
                               (const wchar_t **)&v64,
                               (unsigned int *)((char *)&cpuProfile + 4));
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1644;
    goto LABEL_124;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &wsTitleId,
    v64,
    HIDWORD(cpuProfile));
  v27 = wsTitleId.m_ptr;
  wsTitleId.m_ptr = 0LL;
  if ( !v27 )
  {
    v14 = -2147024882;
    v22 = -2147024882;
    v15 = 1647;
    goto LABEL_125;
  }
  *(_QWORD *)&gameConfig.Flags.0 = v27;
  *(_GUID *)&gameId[8] = ExecutionModel::GameId::Invalid;
  v28 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v28 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  v29 = v28 == 0;
  Myptr = this->_spGameConfigStore._Myptr;
  if ( v29 )
  {
    v14 = Myptr->AddGameConfig(Myptr, (const ExecutionModel::GameConfig *)&gameConfig.8, (_GUID *)&gameId[8]);
    if ( v14 == -2147024713 )
    {
      *(_OWORD *)source = *(_OWORD *)&gameId[8];
      v14 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t **, $44D79AB1B15C55730DB4DEFCFF6CC41F *))this->_spGameConfigStore._Myptr->ModifyGameConfig)(
              this->_spGameConfigStore._Myptr,
              source,
              &gameConfig.8);
    }
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v27, gameConfig.DescriptorOffset);
    if ( v14 < 0 )
    {
      v22 = v14;
      v15 = 1679;
      goto LABEL_125;
    }
    if ( pCreatedGameId )
      *pCreatedGameId = *(_GUID *)&gameId[8];
  }
  else
  {
    *(_GUID *)&gameId[8] = *existingGameId;
    *(_OWORD *)source = *(_OWORD *)&gameId[8];
    v14 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t **, $44D79AB1B15C55730DB4DEFCFF6CC41F *))Myptr->ModifyGameConfig)(
            Myptr,
            source,
            &gameConfig.8);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v27, gameConfig.DescriptorOffset);
    if ( v14 < 0 )
    {
      v22 = v14;
      v15 = 1693;
      goto LABEL_125;
    }
  }
  v31 = *(_QWORD *)&gameId[8] - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&gameId[8] == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v31 = _mm_srli_si128(*(__m128i *)&gameId[8], 8).m128i_u64[0] - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( !v31 )
  {
    v14 = -2147418113;
    v22 = -2147418113;
    v15 = 1696;
    goto LABEL_125;
  }
  if ( *(_QWORD *)&gameConfig.Revision )
  {
    wsTitleId.m_ptr = 0LL;
    v32 = v11 >> 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&gameConfig,
      *(const wchar_t **)&gameConfig.Revision,
      v32);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &wsTitleId,
      *(wchar_t **)&gameConfig.Revision);
    *(_QWORD *)&gameConfig.Revision = 0LL;
    v33 = wsTitleId.m_ptr;
    if ( !wsTitleId.m_ptr )
    {
      v14 = -2147024882;
      v34 = -2147024882;
      v35 = 1707;
      goto LABEL_101;
    }
    *(_OWORD *)source = *(_OWORD *)&gameId[8];
    v36 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t **, __int64, wchar_t *, unsigned int))this->_spGameConfigStore._Myptr->SetGameProperty)(
            this->_spGameConfigStore._Myptr,
            source,
            8LL,
            wsTitleId.m_ptr,
            2 * v32);
    v14 = v36;
    if ( v36 < 0 )
    {
      v34 = v36;
      v35 = 1709;
      goto LABEL_101;
    }
    CoTaskMemFree(v33);
  }
  if ( *(_QWORD *)&SourceSize[1] )
  {
    *(_QWORD *)&gameConfig.Revision = 0LL;
    v37 = v58 >> 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&SourceSize[1],
      *(const wchar_t **)&SourceSize[1],
      v58 >> 1);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&gameConfig,
      *(wchar_t **)&SourceSize[1]);
    *(_QWORD *)&SourceSize[1] = 0LL;
    v33 = *(wchar_t **)&gameConfig.Revision;
    if ( !*(_QWORD *)&gameConfig.Revision )
    {
      v14 = -2147024882;
      v34 = -2147024882;
      v35 = 1721;
      goto LABEL_101;
    }
    *(_OWORD *)source = *(_OWORD *)&gameId[8];
    v38 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, wchar_t **, __int64, _QWORD, unsigned int))this->_spGameConfigStore._Myptr->SetGameProperty)(
            this->_spGameConfigStore._Myptr,
            source,
            15LL,
            *(_QWORD *)&gameConfig.Revision,
            2 * v37);
    v14 = v38;
    if ( v38 < 0 )
    {
      v35 = 1723;
LABEL_100:
      v34 = v38;
      goto LABEL_101;
    }
    if ( v61[0] )
    {
      v38 = Windows::Internal::String::_InitializeHelper(v61[0], v33);
      v14 = v38;
      if ( v38 < 0 )
      {
        v35 = 1728;
        goto LABEL_100;
      }
    }
    CoTaskMemFree(v33);
  }
  v39 = v60.m_ptr;
  if ( !v60.m_ptr )
  {
LABEL_115:
    if ( attribId || pwsIdentifier )
    {
      *(_OWORD *)v61 = *(_OWORD *)&gameId[8];
      GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String **, __int64, unsigned int *, int))this->_spGameConfigStore._Myptr->SetGameProperty)(
                                   this->_spGameConfigStore._Myptr,
                                   v61,
                                   19LL,
                                   &attribId,
                                   4);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1767;
LABEL_124:
        v22 = GameProfileFromAttribute;
        goto LABEL_125;
      }
      *(_OWORD *)v61 = *(_OWORD *)&gameId[8];
      GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String **, __int64, const wchar_t **, int))this->_spGameConfigStore._Myptr->SetGameProperty)(
                                   this->_spGameConfigStore._Myptr,
                                   v61,
                                   18LL,
                                   &pwsIdentifier,
                                   8);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1768;
        goto LABEL_124;
      }
    }
    if ( !v55
      || (*(_OWORD *)v61 = *(_OWORD *)&gameId[8],
          GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String **, __int64, unsigned int *, int))this->_spGameConfigStore._Myptr->SetGameProperty)(
                                       this->_spGameConfigStore._Myptr,
                                       v61,
                                       20LL,
                                       &v55,
                                       4),
          v14 = GameProfileFromAttribute,
          GameProfileFromAttribute >= 0) )
    {
      v14 = 0;
      goto LABEL_127;
    }
    v15 = 1773;
    goto LABEL_124;
  }
  v60.m_ptr = 0LL;
  v40 = SourceSize[0];
  v41 = SourceSize[0] + 4LL;
  v42 = v41 >> 1;
  v43 = (wchar_t *)CoTaskMemAlloc(v41);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v60,
    v43);
  v33 = v60.m_ptr;
  if ( !v60.m_ptr )
  {
    v14 = -2147024882;
    v34 = -2147024882;
    v35 = 1744;
    goto LABEL_101;
  }
  memcpy_s(v60.m_ptr, v41, v39, v40);
  if ( (_DWORD)v42 )
  {
    v44 = v33;
    v45 = (unsigned int)v42;
    do
    {
      if ( *v44 == 59 )
        *v44 = 0;
      ++v44;
      --v45;
    }
    while ( v45 );
  }
  v33[(unsigned int)(v42 - 2)] = 0;
  v33[(unsigned int)(v42 - 1)] = 0;
  *(_OWORD *)v61 = *(_OWORD *)&gameId[8];
  v46 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String **, __int64, wchar_t *, _DWORD))this->_spGameConfigStore._Myptr->SetGameProperty)(
          this->_spGameConfigStore._Myptr,
          v61,
          22LL,
          v33,
          v41);
  v14 = v46;
  if ( v46 >= 0 )
  {
    CoTaskMemFree(v33);
    goto LABEL_115;
  }
  v34 = v46;
  v35 = 1762;
LABEL_101:
  wil::details::in1diag3::Return_Hr(retaddr, v35, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v34);
  if ( v33 )
    CoTaskMemFree(v33);
LABEL_127:
  FreeGameConfig((ExecutionModel::GameConfig *)&gameConfig.8);
  return (unsigned int)v14;
}
