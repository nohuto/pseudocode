/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@PEBUInProcInitConfig@123@@Z @ 0x18007600C
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180005030 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180036EF0 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180037008 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180036CC4 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x180069E5C (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x180078AF8 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A499C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800A6948 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent(__int64 a1, __int16 a2)
{
  int v4; // eax
  HKEY v5; // rcx
  const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *v6; // rdx
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  const char *v12; // r9
  unsigned int v13; // edi
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  unsigned int v21; // [rsp+20h] [rbp-158h]
  unsigned int v22; // [rsp+28h] [rbp-150h]
  int v23; // [rsp+30h] [rbp-148h] BYREF
  __int64 v24; // [rsp+38h] [rbp-140h]
  unsigned __int16 v25[4]; // [rsp+40h] [rbp-138h] BYREF
  char v26; // [rsp+48h] [rbp-130h]
  char v27[32]; // [rsp+60h] [rbp-118h] BYREF
  _BYTE v28[224]; // [rsp+80h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v24 = -2LL;
  try
  {
    if ( wil::details::g_pfnLoggingCallback
      && (char *)wil::details::g_pfnLoggingCallback != (char *)Microsoft::Diagnostics::ResultLoggingCallbackUtc )
    {
      __fastfail(7u);
    }
    wil::details::g_pfnLoggingCallback = (void (*)(const struct wil::FailureInfo *))Microsoft::Diagnostics::ResultLoggingCallbackUtc;
    if ( wil::g_pfnResultFromCaughtException
      && (char *)wil::g_pfnResultFromCaughtException != (char *)Microsoft::Diagnostics::ResultFromCaughtExceptionBase )
    {
      __fastfail(7u);
    }
    wil::g_pfnResultFromCaughtException = (int (*)(void))Microsoft::Diagnostics::ResultFromCaughtExceptionBase;
    Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 112));
    v4 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    v5 = (HKEY)retaddr;
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        88LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::Diagnostics::Utils::Registry::SetBinary(
      v5,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"Capabilities",
      &byte_1802D3DD8,
      8u,
      v22);
    std::wstring::wstring((char *)v25, L"AllowAllTelClientSyntheticEvents");
    *(_BYTE *)(a1 + 1735) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v25);
    std::wstring::_Tidy_deallocate((__int64)v25);
    if ( !a2 )
    {
      std::wstring::wstring(v27, L"RunAsAgent");
      std::wstring::wstring((char *)v25, L"%DiagtrackRegistryRoot%");
      v23 = 0;
      LOBYTE(v21) = 0;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(v28, &v23, v25, v27, v21);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v27);
      if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v28) == 1 )
        a2 = 2;
      else
        a2 = 1;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
        v8,
        v9,
        v10);
    }
    *(_WORD *)(a1 + 1730) = a2;
    *(_QWORD *)v25 = a1;
    v26 = 1;
    switch ( a2 )
    {
      case 1:
        v19 = Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x74,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)a1);
          return v20;
        }
        break;
      case 2:
        v17 = Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x71,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v17);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)a1);
          return v18;
        }
        break;
      case 3:
        v15 = Microsoft::Diagnostics::LifetimeManager::InitializeInProc(
                (Microsoft::Diagnostics::LifetimeManager *)a1,
                v6);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x77,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)a1);
          return v16;
        }
        break;
      case 4:
        v11 = Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
                (Microsoft::Diagnostics::LifetimeManager *)a1,
                v6);
        v13 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)a1);
          return v13;
        }
        break;
      default:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          125LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          v7);
        __debugbreak();
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v12);
  }
  return result;
}
