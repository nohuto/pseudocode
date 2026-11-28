/*
 * XREFs of ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800025B0
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003020 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A63EC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6770 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800A6948 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6A90 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180032850 (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800361DC (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18004D464 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x180050950 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180050F3C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x180050FE4 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009BAA8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7508 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=10
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *Src,
        char a6,
        RTL_SRWLOCK *a7,
        char a8)
{
  _OWORD *v12; // r15
  const char *v13; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v14; // rdi
  _OWORD *v15; // r13
  unsigned __int64 v16; // rsi
  __int64 v17; // rbx
  unsigned __int64 v18; // rax
  size_t v19; // rcx
  _QWORD *v20; // rcx
  unsigned __int16 *v21; // r14
  unsigned __int64 v22; // rsi
  __int64 v23; // rbx
  unsigned __int64 v24; // rax
  size_t v25; // rcx
  _QWORD *v26; // rcx
  PSRWLOCK v27; // rsi
  char v28; // dl
  char v29; // cl
  const char *v30; // r8
  const char *v31; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v32; // rbx
  struct Microsoft::Diagnostics::ISettingReceiver *v33; // rax
  char *v34; // rcx
  const unsigned __int16 *v35; // rdx
  char v36; // al
  char v37; // al
  unsigned __int64 Ptr; // rdx
  void *v40; // rax
  void *v41; // rax
  HANDLE CurrentProcess; // rax
  const GUID *v43; // r8
  _QWORD *v44; // r8
  wil::details::registry_watcher_state *v45; // rbx
  char v46; // al
  unsigned int v47; // edx
  wil::details::registry_watcher_state *v48; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v50; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+48h] [rbp-B8h]
  struct Microsoft::Diagnostics::ISettingReceiver *v52; // [rsp+50h] [rbp-B0h]
  char *v53; // [rsp+58h] [rbp-A8h]
  char *v54; // [rsp+60h] [rbp-A0h]
  char *v55; // [rsp+68h] [rbp-98h]
  char *v56; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v57; // [rsp+78h] [rbp-88h]
  _QWORD v58[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v59[14]; // [rsp+A0h] [rbp-60h] BYREF
  char pData[32]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v51 = -2LL;
  v52 = a1;
  v12 = Src;
  SRWLock = a7;
  v57 = a7;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned long>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v14 = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 88);
  *((_DWORD *)a1 + 22) = *(_DWORD *)a3;
  *((_WORD *)a1 + 46) = *(_WORD *)(a3 + 4);
  *((_DWORD *)a1 + 24) = a2;
  v15 = (_OWORD *)((char *)a1 + 104);
  v48 = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 104);
  *((_QWORD *)a1 + 15) = 0LL;
  *((_QWORD *)a1 + 16) = 0LL;
  v16 = a4[2];
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  if ( v16 < 8 )
  {
    *v15 = *(_OWORD *)a4;
    v17 = 7LL;
  }
  else
  {
    v17 = v16 | 7;
    if ( (v16 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v17 = 0x7FFFFFFFFFFFFFFELL;
    v18 = v17 + 1;
    if ( v17 == -1 )
    {
      v20 = 0LL;
    }
    else
    {
      if ( v18 > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Xbad_alloc();
        JUMPOUT(0x18002B736LL);
      }
      v19 = 2 * v18;
      if ( 2 * v18 >= 0x1000 )
      {
        if ( v19 + 39 < v19 )
        {
          std::_Xbad_alloc();
          JUMPOUT(0x18002B746LL);
        }
        v40 = operator new(v19 + 39);
        v20 = (_QWORD *)(((unsigned __int64)v40 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v20 - 1) = v40;
      }
      else
      {
        v20 = operator new(v19);
      }
    }
    *(_QWORD *)v15 = v20;
    memcpy_0(v20, a4, 2 * v16 + 2);
  }
  *((_QWORD *)a1 + 15) = v16;
  *((_QWORD *)a1 + 16) = v17;
  v21 = (unsigned __int16 *)((char *)a1 + 136);
  v48 = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 136);
  *((_QWORD *)a1 + 19) = 0LL;
  *((_QWORD *)a1 + 20) = 0LL;
  v22 = Src[2];
  if ( Src[3] >= 8uLL )
    v12 = (_OWORD *)*Src;
  if ( v22 < 8 )
  {
    *(_OWORD *)v21 = *v12;
    v23 = 7LL;
  }
  else
  {
    v23 = v22 | 7;
    if ( (v22 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v23 = 0x7FFFFFFFFFFFFFFELL;
    v24 = v23 + 1;
    if ( v23 == -1 )
    {
      v26 = 0LL;
    }
    else
    {
      if ( v24 > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Xbad_alloc();
        JUMPOUT(0x18002B787LL);
      }
      v25 = 2 * v24;
      if ( 2 * v24 >= 0x1000 )
      {
        if ( v25 + 39 < v25 )
        {
          std::_Xbad_alloc();
          JUMPOUT(0x18002B797LL);
        }
        v41 = operator new(v25 + 39);
        v26 = (_QWORD *)(((unsigned __int64)v41 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v26 - 1) = v41;
      }
      else
      {
        v26 = operator new(v25);
      }
    }
    *(_QWORD *)v21 = v26;
    memcpy_0(v26, v12, 2 * v22 + 2);
  }
  *((_QWORD *)a1 + 19) = v22;
  *((_QWORD *)a1 + 20) = v23;
  *((_WORD *)a1 + 84) = 0;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 26) = 0LL;
  v27 = SRWLock;
  *(_OWORD *)((char *)a1 + 184) = *(_OWORD *)&SRWLock->Ptr;
  *(_OWORD *)((char *)a1 + 200) = *(_OWORD *)&v27[2].Ptr;
  v27[2].Ptr = 0LL;
  v27[3].Ptr = (PVOID)7;
  LOWORD(v27->Ptr) = 0;
  *((_BYTE *)a1 + 216) = a8;
  *(_WORD *)((char *)a1 + 217) = 0;
  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal && !*(_WORD *)v14 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v13);
    __debugbreak();
  }
  if ( *(_WORD *)v14 == 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v13);
    __debugbreak();
  }
  v28 = 0;
  v29 = 0;
  v30 = (char *)a1 + 88;
  v31 = (char *)a1 + 94;
  do
  {
    if ( (v29 || v28) && *(_WORD *)v30 != 3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v31);
      __debugbreak();
    }
    if ( !*(_WORD *)v30 )
      v29 = 1;
    if ( *(_WORD *)v30 == 3 )
      v28 = 1;
    v30 += 2;
  }
  while ( v30 != v31 );
  if ( !v29 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x7A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v31);
    __debugbreak();
  }
  v32 = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 94);
  v53 = (char *)a1 + 94;
  v54 = (char *)a1 + 94;
  v33 = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 88);
  if ( v14 != (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 94) )
  {
    do
    {
      if ( *(_WORD *)v33 == 1 )
        break;
      v33 = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)v33 + 2);
    }
    while ( v33 != v32 );
  }
  if ( v33 != v32 )
  {
    if ( !*((_QWORD *)a1 + 15) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v31);
      __debugbreak();
    }
    if ( !*((_QWORD *)a1 + 19) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v31);
      __debugbreak();
    }
    v34 = (char *)a1 + 104;
    if ( *((_QWORD *)a1 + 16) >= 8uLL )
      v34 = *(char **)v15;
    if ( (unsigned int)_o__wcsicmp(v34, L"%DiagtrackRegistryRoot%\\TestHooks")
      || (CurrentProcess = GetCurrentProcess(), !Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess)) )
    {
      if ( *((_QWORD *)a1 + 20) >= 8uLL )
        v21 = *(unsigned __int16 **)v21;
      v35 = (const unsigned __int16 *)((char *)a1 + 104);
      if ( *((_QWORD *)a1 + 16) >= 8uLL )
        v35 = *(const unsigned __int16 **)v15;
      if ( Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v35, v21, &v50) >= 0 )
      {
        *((_DWORD *)a1 + 43) = v50;
        v36 = 1;
      }
      else
      {
        v36 = 0;
      }
    }
    else
    {
      if ( (unsigned int)hProvider > 3
        && (qword_1802D0100 & 0x20000) != 0
        && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
      {
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_18022E02D,
          v43,
          (LPCGUID)v31,
          2u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v36 = 0;
    }
    *((_BYTE *)a1 + 169) = v36;
  }
  v55 = (char *)a1 + 94;
  v56 = (char *)a1 + 94;
  if ( v14 == v32 )
    goto LABEL_52;
  do
  {
    if ( *(_WORD *)v14 == 2 )
      break;
    v14 = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)v14 + 2);
  }
  while ( v14 != v32 );
  if ( v14 == v32 )
LABEL_52:
    v37 = 1;
  else
    v37 = 0;
  if ( !v37 )
  {
    if ( !*((_QWORD *)a1 + 25) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x36,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v31);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x39,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v31);
      __debugbreak();
    }
    *((_BYTE *)a1 + 218) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(a1);
  }
  if ( *((_BYTE *)a1 + 216) )
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_1802D67E0, a1);
  if ( a6 )
  {
    std::wstring::wstring(v58, (char *)a1 + 104);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v58);
    v59[0] = off_1801F8890;
    v59[1] = a1;
    v59[13] = v59;
    v44 = v58;
    if ( v58[3] >= 8uLL )
      v44 = (_QWORD *)v58[0];
    v48 = 0LL;
    wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
      &v48,
      -2147483646LL,
      v44);
    if ( (wil::details::registry_watcher_state **)((char *)a1 + 176) == &v48 )
    {
      v45 = v48;
      if ( v48 )
      {
        v46 = 1;
        goto LABEL_99;
      }
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        (char *)a1 + 176,
        v48);
      v45 = 0LL;
      v48 = 0LL;
    }
    v46 = 0;
LABEL_99:
    if ( v46 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v45 + 18);
      SRWLock = (PSRWLOCK)((char *)v45 + 144);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v45 + 35) )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &SRWLock,
          0LL);
        if ( v48 )
          wil::details::registry_watcher_state::`scalar deleting destructor'(v48, v47);
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v59);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v59);
    std::wstring::_Tidy_deallocate(v58);
  }
  Ptr = (unsigned __int64)v27[3].Ptr;
  if ( Ptr >= 8 )
    std::_Deallocate(v27->Ptr, Ptr + 1, 2uLL);
  v27[2].Ptr = 0LL;
  v27[3].Ptr = (PVOID)7;
  LOWORD(v27->Ptr) = 0;
  return a1;
}
