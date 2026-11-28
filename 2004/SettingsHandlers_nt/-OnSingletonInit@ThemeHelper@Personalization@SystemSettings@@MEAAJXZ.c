/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18013D990
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E34C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000EBD8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18005C708 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18013D770 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180144048 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022A4DC (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(
        SystemSettings::Personalization::ThemeHelper *this)
{
  unsigned int v2; // r8d
  wil::details_abi *v3; // rcx
  __int64 v4; // rdx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v6; // rsi
  int v7; // r14d
  int v8; // eax
  struct wil::ThreadErrorContext *v9; // r8
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  HRESULT Instance; // eax
  __int64 v16; // rdx
  int v17[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  unsigned int v19[2]; // [rsp+58h] [rbp-28h] BYREF
  const char *v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+68h] [rbp-18h]
  __int16 v22; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  DWORD dwindex; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+48h]
  struct DiagnosticsInfo v26; // [rsp+D0h] [rbp+50h] BYREF
  char v27; // [rsp+D8h] [rbp+58h] BYREF

  *(_QWORD *)v19 = retaddr;
  v20 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v21 = 0LL;
  v22 = 58;
  v2 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v25 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                       &v27);
    v2 = v25;
  }
  LODWORD(v25) = 0;
  BYTE4(v25) = 3;
  v26.cost = 0;
  LOWORD(v26.flags) = WORD2(v25);
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A3DC8,
    0x5273B3u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v26,
    1,
    3);
  LOBYTE(v3) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v3, v4);
  v6 = ThreadLocalDataCache;
  *(_QWORD *)v17 = ThreadLocalDataCache;
  v18 = 0LL;
  v7 = 0;
  if ( ThreadLocalDataCache )
  {
    HIDWORD(v18) = *((_DWORD *)ThreadLocalDataCache + 4);
    LODWORD(v18) = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v18;
    v7 = HIDWORD(v18);
    v6 = *(struct wil::details_abi::ThreadLocalData **)v17;
  }
  v8 = ThemeAppModelWrapper::Initialize(
         (SystemSettings::Personalization::ThemeHelper *)((char *)this + 752),
         (struct IThemeExtensionCallback *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v10 = v8;
  if ( v8 >= 0 )
    v10 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v8);
  if ( v10 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v10,
      (__int64)v17,
      v9,
      (const struct wil::FailureInfo *)v19);
  if ( v6 )
    *((_DWORD *)v6 + 4) = v7;
  if ( v10 < 0 )
  {
    v11 = 63LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          (wil::details **)this + 91,
          0,
          0LL);
  if ( v10 < 0 )
  {
    v11 = 65LL;
    goto LABEL_14;
  }
  *((_DWORD *)this + 184) = 0;
  if ( SHCreateThread(SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread, this, 0xCu, 0LL) )
  {
    v10 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 91, &dwindex);
    if ( v10 < 0 )
    {
      v11 = 69LL;
      goto LABEL_14;
    }
    v10 = *((_DWORD *)this + 184);
    if ( v10 < 0 )
    {
      v11 = 70LL;
      goto LABEL_14;
    }
  }
  else if ( !SetEvent(*((HANDLE *)this + 91)) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91C, v13, v14);
    JUMPOUT(0x18013DC50LL);
  }
  if ( !*((_QWORD *)this + 23) )
  {
    Instance = CoCreateInstance(
                 &CLSID_ThemeManager2,
                 0LL,
                 1u,
                 &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                 (LPVOID *)this + 23);
    v10 = Instance;
    if ( Instance < 0 )
    {
      v16 = 459LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_30;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 32LL))(
                 *((_QWORD *)this + 23),
                 *((_QWORD *)this + 25),
                 1LL);
    v10 = Instance;
    if ( Instance < 0 )
    {
      v16 = 460LL;
      goto LABEL_26;
    }
  }
  v10 = 0;
LABEL_30:
  if ( v10 < 0 )
  {
    v11 = 78LL;
    goto LABEL_14;
  }
  return 0LL;
}
