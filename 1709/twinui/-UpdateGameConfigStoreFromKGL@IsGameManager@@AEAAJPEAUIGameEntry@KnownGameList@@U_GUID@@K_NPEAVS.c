/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801D4ED0
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x1800161A4 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x18005F3FC (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1801D4750 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801D5A64 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800697E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015F150 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1?FreeGameConfig@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1801D28A8 (--1-$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1-FreeGameConfig@@YAX0@Z$$T$0A@@wil.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x1801D41F0 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x1801D65E0 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 */

// Hidden C++ exception states: #wind=9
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
  int GameProfileFromAttribute; // eax
  HRESULT v14; // edi
  unsigned int v15; // edx
  unsigned int DescriptorCount; // eax
  void *Descriptors; // rcx
  unsigned int v18; // edx
  wchar_t *m_ptr; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int16 v22; // bx
  bool i; // cf
  KnownGameList::IGameEntry_vtbl *v24; // rax
  int v25; // ecx
  unsigned int v26; // eax
  DWORD ActiveProcessorCount; // eax
  ExecutionModel::GameConfig::<unnamed_type_Flags> v28; // eax
  wchar_t *v29; // rbx
  HRESULT v30; // r9d
  HRESULT v31; // eax
  unsigned int v32; // edi
  wchar_t *v33; // rbx
  HRESULT v34; // eax
  unsigned int v35; // edx
  unsigned int v36; // esi
  __int64 v37; // rbx
  wchar_t *v38; // r9
  wchar_t *v39; // rax
  HRESULT v40; // eax
  bool shareSystemCpu; // [rsp+40h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > result; // [rsp+48h] [rbp-B8h] BYREF
  int profileFound; // [rsp+50h] [rbp-B0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > wsGMRelated; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int value; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 attribCnt; // [rsp+64h] [rbp-9Ch] BYREF
  wil::unique_struct<ExecutionModel::GameConfig,void (__cdecl*)(ExecutionModel::GameConfig *),&FreeGameConfig,std::nullptr_t,0> gameConfig; // [rsp+68h] [rbp-98h] BYREF
  unsigned int gpuProfile; // [rsp+90h] [rbp-70h] BYREF
  unsigned int desiredCpuCount; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int attribId; // [rsp+98h] [rbp-68h] BYREF
  unsigned int rawDataLen; // [rsp+9Ch] [rbp-64h]
  unsigned int v53; // [rsp+A0h] [rbp-60h]
  _GUID pwsKey; // [rsp+B0h] [rbp-50h] BYREF
  Windows::Internal::String *v55[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int identifierLen; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 cpuProfile; // [rsp+D8h] [rbp-28h] BYREF
  _GUID v58; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t *source; // [rsp+F0h] [rbp-10h]
  wchar_t *rawData; // [rsp+F8h] [rbp-8h]
  wchar_t *v61; // [rsp+100h] [rbp+0h]
  const wchar_t *pwsIdentifier[3]; // [rsp+108h] [rbp+8h] BYREF
  _GUID gameId; // [rsp+120h] [rbp+20h] BYREF
  KnownGameList::AttributeValue attrib; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  pwsIdentifier[1] = (const wchar_t *)-2LL;
  v55[0] = pwsTitleId;
  *(_QWORD *)&v58.Data1 = pCreatedGameId;
  memset_0(&gameConfig, 0, sizeof(gameConfig));
  *(_QWORD *)&attrib.type = 0LL;
  attrib.raw.rawData = (const unsigned __int8 *)0x100000001LL;
  *(_QWORD *)&attrib.raw.rawDataLen = 0x200000002LL;
  source = 0LL;
  rawDataLen = 0;
  rawData = 0LL;
  v53 = 0;
  v61 = 0LL;
  v11 = 0;
  value = 0;
  gpuProfile = 0;
  cpuProfile = 0LL;
  desiredCpuCount = 0;
  shareSystemCpu = 0;
  gameConfig.Revision = this->_KGLRevision;
  gameConfig.Type = AppArrangement;
  v12 = gameConfig.Flags.Raw & 0xFFFFFFDF | (32 * fProvisionalAdd);
  gameConfig.Flags.Raw = v12;
  if ( pCreatedGameId )
    *pCreatedGameId = ExecutionModel::GameId::Invalid;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1
    && *(_QWORD *)existingGameId->Data4 == *(_QWORD *)ExecutionModel::GameId::Invalid.Data4
    || existingRevision <= 2 )
  {
    gameConfig.Flags.Raw = v12 | 0x11;
    GameProfileFromAttribute = pGameEntry->GetSecondaryKeyCount(pGameEntry, (unsigned __int16 *)&profileFound);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1512;
      goto LABEL_127;
    }
    DescriptorCount = (unsigned __int16)profileFound;
    gameConfig.DescriptorCount = (unsigned __int16)profileFound;
    if ( (_WORD)profileFound )
    {
      Descriptors = CoTaskMemAlloc(16LL * (unsigned __int16)profileFound);
      gameConfig.DescriptorOffset = (unsigned __int64)Descriptors;
      if ( !Descriptors )
      {
        v14 = -2147024882;
        v18 = 1518;
        goto LABEL_89;
      }
      DescriptorCount = gameConfig.DescriptorCount;
    }
    else
    {
      Descriptors = gameConfig.Descriptors;
    }
    memset_0(Descriptors, 0, 16LL * DescriptorCount);
    if ( gameConfig.DescriptorCount )
    {
      do
      {
        GameProfileFromAttribute = pGameEntry->GetSecondaryKey(
                                     pGameEntry,
                                     v11,
                                     (unsigned int *)&wsGMRelated,
                                     (const wchar_t **)&pwsKey,
                                     &attribId);
        v14 = GameProfileFromAttribute;
        if ( GameProfileFromAttribute < 0 )
        {
          v15 = 1529;
          goto LABEL_127;
        }
        *(_DWORD *)(gameConfig.DescriptorOffset + 16LL * v11) = *((_DWORD *)&attrib.type
                                                                + 2 * LOWORD(wsGMRelated.m_ptr)
                                                                + 1);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &result,
          *(const wchar_t **)&pwsKey.Data1,
          attribId);
        m_ptr = result.m_ptr;
        result.m_ptr = 0LL;
        *(_QWORD *)(gameConfig.DescriptorOffset + 16LL * v11 + 8) = m_ptr;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&result);
        if ( !*(_QWORD *)(gameConfig.DescriptorOffset + 16LL * v11 + 8) )
        {
          v14 = -2147024882;
          v18 = 1534;
          goto LABEL_89;
        }
        ++v11;
      }
      while ( v11 < gameConfig.DescriptorCount );
      v11 = value;
    }
  }
  v20 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v20 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( v20 )
  {
    profileFound = 4;
    pwsKey = *existingGameId;
    GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, unsigned int *, int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
                                 this->_spGameConfigStore._Myptr,
                                 &pwsKey,
                                 9LL,
                                 &value,
                                 &profileFound);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1545;
      goto LABEL_127;
    }
    gameConfig.Flags.Raw = (value != 0) | gameConfig.Flags.Raw & 0xFFFFFFFE;
    profileFound = 4;
    pwsKey = *existingGameId;
    GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, unsigned int *, int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
                                 this->_spGameConfigStore._Myptr,
                                 &pwsKey,
                                 13LL,
                                 &value,
                                 &profileFound);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1551;
      goto LABEL_127;
    }
    gameConfig.Flags.Raw = (value != 0 ? 0x10 : 0) | gameConfig.Flags.Raw & 0xFFFFFFEF;
  }
  v21 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
  if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
    v21 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
  if ( v21 && existingRevision <= 1 )
  {
    pwsKey = *existingGameId;
    GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *))this->_spGameConfigStore._Myptr->RemoveGameConfig)(
                                 this->_spGameConfigStore._Myptr,
                                 &pwsKey);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1561;
      goto LABEL_127;
    }
    *existingGameId = ExecutionModel::GameId::Invalid;
  }
  GameProfileFromAttribute = pGameEntry->GetAttributeCount(pGameEntry, &attribCnt);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1566;
    goto LABEL_127;
  }
  v22 = 0;
  for ( i = attribCnt != 0; ; i = v22 < attribCnt )
  {
    v24 = pGameEntry->__vftable;
    if ( !i )
      break;
    GameProfileFromAttribute = v24->GetAttribute(pGameEntry, v22, &attribId, &attrib);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1573;
      goto LABEL_127;
    }
    if ( (unsigned __int16)attribId <= 0x104u )
    {
      if ( (unsigned __int16)attribId == 260 )
      {
        v25 = attrib.value != 0 ? 0x200 : 0;
        v26 = gameConfig.Flags.Raw & 0xFFFFFDFF;
      }
      else
      {
        if ( !(_WORD)attribId )
        {
          source = (wchar_t *)attrib.raw.rawData;
          rawDataLen = attrib.raw.rawDataLen;
          goto LABEL_69;
        }
        switch ( (unsigned __int16)attribId )
        {
          case 2u:
            rawData = (wchar_t *)attrib.raw.rawData;
            v53 = attrib.raw.rawDataLen;
            goto LABEL_69;
          case 0x100u:
            v25 = attrib.value != 0 ? 2 : 0;
            v26 = gameConfig.Flags.Raw & 0xFFFFFFFD;
            break;
          case 0x101u:
            v25 = attrib.value != 0 ? 8 : 0;
            v26 = gameConfig.Flags.Raw & 0xFFFFFFF7;
            break;
          case 0x102u:
            v25 = attrib.value != 0 ? 4 : 0;
            v26 = gameConfig.Flags.Raw & 0xFFFFFFFB;
            break;
          case 0x103u:
            v25 = attrib.value != 0 ? 0x40 : 0;
            v26 = gameConfig.Flags.Raw & 0xFFFFFFBF;
            break;
          default:
            goto LABEL_69;
        }
      }
LABEL_67:
      v28.Raw = v25 | v26;
LABEL_68:
      gameConfig.Flags = v28;
      goto LABEL_69;
    }
    switch ( (unsigned __int16)attribId )
    {
      case 0x140u:
        v25 = attrib.value != 0 ? 0x80 : 0;
        v26 = gameConfig.Flags.Raw & 0xFFFFFF7F;
        goto LABEL_67;
      case 0x141u:
        LOBYTE(profileFound) = 0;
        ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
        GameProfileFromAttribute = AutoGameProfile::GetGameProfileFromAttribute(
                                     &attrib,
                                     ActiveProcessorCount,
                                     &gpuProfile,
                                     &cpuProfile,
                                     &desiredCpuCount,
                                     &shareSystemCpu,
                                     (bool *)&profileFound);
        v14 = GameProfileFromAttribute;
        if ( GameProfileFromAttribute < 0 )
        {
          v15 = 1633;
          goto LABEL_127;
        }
        if ( (_BYTE)profileFound )
        {
          v28.Raw = (*(_WORD *)&gameConfig.Flags.0 ^ (shareSystemCpu << 8)) & 0x100 ^ gameConfig.Flags.Raw;
          goto LABEL_68;
        }
        break;
      case 0x142u:
        v61 = (wchar_t *)attrib.raw.rawData;
        v11 = attrib.raw.rawDataLen;
        break;
      case 0x143u:
        v25 = attrib.value != 0 ? 0x400 : 0;
        v26 = gameConfig.Flags.Raw & 0xFFFFFBFF;
        goto LABEL_67;
      case 0x200u:
        gameConfig.Type = DefaultSwitchOrCrossfade;
        break;
    }
LABEL_69:
    ++v22;
  }
  GameProfileFromAttribute = v24->GetIdentifier(pGameEntry, pwsIdentifier, &identifierLen);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1662;
    goto LABEL_127;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &result,
    pwsIdentifier[0],
    identifierLen);
  v29 = result.m_ptr;
  result.m_ptr = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&result);
  if ( !v29 )
  {
    v14 = -2147024882;
    v18 = 1665;
    goto LABEL_89;
  }
  gameConfig.IdentifierOffset = (unsigned __int64)v29;
  gameId = ExecutionModel::GameId::Invalid;
  if ( *(_QWORD *)&existingGameId->Data1 != *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1
    || *(_QWORD *)existingGameId->Data4 != *(_QWORD *)ExecutionModel::GameId::Invalid.Data4 )
  {
    gameId = *existingGameId;
    v58 = gameId;
    v14 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, wil::unique_struct<ExecutionModel::GameConfig,void (__cdecl*)(ExecutionModel::GameConfig *),&FreeGameConfig,std::nullptr_t,0> *))this->_spGameConfigStore._Myptr->ModifyGameConfig)(
            this->_spGameConfigStore._Myptr,
            &v58,
            &gameConfig);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v29, gameConfig.Revision);
    if ( v14 >= 0 )
      goto LABEL_86;
    v30 = v14;
    v15 = 1711;
    goto LABEL_128;
  }
  v14 = this->_spGameConfigStore._Myptr->AddGameConfig(this->_spGameConfigStore._Myptr, &gameConfig, &gameId);
  if ( v14 == -2147024713 )
  {
    pwsKey = gameId;
    v14 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, wil::unique_struct<ExecutionModel::GameConfig,void (__cdecl*)(ExecutionModel::GameConfig *),&FreeGameConfig,std::nullptr_t,0> *))this->_spGameConfigStore._Myptr->ModifyGameConfig)(
            this->_spGameConfigStore._Myptr,
            &pwsKey,
            &gameConfig);
  }
  GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v29, gameConfig.Revision);
  if ( v14 < 0 )
  {
    v30 = v14;
    v15 = 1697;
    goto LABEL_128;
  }
  if ( *(_QWORD *)&v58.Data1 )
    *(_GUID *)*(_QWORD *)&v58.Data1 = gameId;
LABEL_86:
  if ( *(_QWORD *)&gameId.Data1 != *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1
    || _mm_srli_si128((__m128i)gameId, 8).m128i_u64[0] != *(_QWORD *)ExecutionModel::GameId::Invalid.Data4 )
  {
    if ( source )
    {
      wsGMRelated.m_ptr = 0LL;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &result,
        source,
        rawDataLen >> 1);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &wsGMRelated,
        result.m_ptr);
      result.m_ptr = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&result);
      if ( !wsGMRelated.m_ptr )
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x6BDu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          -2147024882);
LABEL_105:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&wsGMRelated);
        goto LABEL_130;
      }
      v58 = gameId;
      v31 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64))this->_spGameConfigStore._Myptr->SetGameProperty)(
              this->_spGameConfigStore._Myptr,
              &v58,
              8LL);
      v14 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x6BFu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v31);
        goto LABEL_105;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&wsGMRelated);
    }
    if ( rawData )
    {
      wsGMRelated.m_ptr = 0LL;
      v32 = v53 >> 1;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &result,
        rawData,
        v53 >> 1);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &wsGMRelated,
        result.m_ptr);
      result.m_ptr = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&result);
      v33 = wsGMRelated.m_ptr;
      if ( !wsGMRelated.m_ptr )
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x6CBu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          -2147024882);
        goto LABEL_105;
      }
      v58 = gameId;
      v34 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, wchar_t *, unsigned int))this->_spGameConfigStore._Myptr->SetGameProperty)(
              this->_spGameConfigStore._Myptr,
              &v58,
              15LL,
              wsGMRelated.m_ptr,
              2 * v32 + 2);
      v14 = v34;
      if ( v34 < 0 )
      {
        v35 = 1741;
LABEL_104:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v35,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v34);
        goto LABEL_105;
      }
      if ( v55[0] )
      {
        v34 = Windows::Internal::String::_InitializeHelper(v55[0], v33);
        v14 = v34;
        if ( v34 < 0 )
        {
          v35 = 1746;
          goto LABEL_104;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&wsGMRelated);
    }
    if ( v61 )
    {
      wsGMRelated.m_ptr = 0LL;
      v36 = (v11 >> 1) + 1;
      v37 = v36;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &result,
        v61,
        v36);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &wsGMRelated,
        result.m_ptr);
      result.m_ptr = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&result);
      v38 = wsGMRelated.m_ptr;
      if ( !wsGMRelated.m_ptr )
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x6E2u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          -2147024882);
        goto LABEL_105;
      }
      if ( v36 )
      {
        v39 = wsGMRelated.m_ptr;
        do
        {
          if ( *v39 == 59 )
            *v39 = 0;
          ++v39;
          --v37;
        }
        while ( v37 );
      }
      v38[v36 - 1] = 0;
      *(_GUID *)v55 = gameId;
      v40 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String **, __int64))this->_spGameConfigStore._Myptr->SetGameProperty)(
              this->_spGameConfigStore._Myptr,
              v55,
              22LL);
      v14 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x6F1u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v40);
        goto LABEL_105;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&wsGMRelated);
    }
    if ( gpuProfile || cpuProfile )
    {
      *(_GUID *)v55 = gameId;
      GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String **, __int64, unsigned int *, int))this->_spGameConfigStore._Myptr->SetGameProperty)(
                                   this->_spGameConfigStore._Myptr,
                                   v55,
                                   19LL,
                                   &gpuProfile,
                                   4);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1782;
LABEL_127:
        v30 = GameProfileFromAttribute;
LABEL_128:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v30);
        goto LABEL_130;
      }
      *(_GUID *)v55 = gameId;
      GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String **, __int64, unsigned __int64 *, int))this->_spGameConfigStore._Myptr->SetGameProperty)(
                                   this->_spGameConfigStore._Myptr,
                                   v55,
                                   18LL,
                                   &cpuProfile,
                                   8);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1783;
        goto LABEL_127;
      }
    }
    if ( !desiredCpuCount
      || (*(_GUID *)v55 = gameId,
          GameProfileFromAttribute = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String **, __int64, unsigned int *, int))this->_spGameConfigStore._Myptr->SetGameProperty)(
                                       this->_spGameConfigStore._Myptr,
                                       v55,
                                       20LL,
                                       &desiredCpuCount,
                                       4),
          v14 = GameProfileFromAttribute,
          GameProfileFromAttribute >= 0) )
    {
      v14 = 0;
      goto LABEL_130;
    }
    v15 = 1788;
    goto LABEL_127;
  }
  v14 = -2147418113;
  v18 = 1714;
LABEL_89:
  wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v14);
LABEL_130:
  wil::unique_struct<ExecutionModel::GameConfig,void (*)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>::~unique_struct<ExecutionModel::GameConfig,void (*)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>(&gameConfig);
  return (unsigned int)v14;
}
