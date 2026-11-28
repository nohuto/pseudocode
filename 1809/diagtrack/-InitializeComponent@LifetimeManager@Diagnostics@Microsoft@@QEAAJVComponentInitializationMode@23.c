/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008E200
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003860 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180044174 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044338 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18003DAE0 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180043EE4 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008A55C (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1800917B0 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C29E4 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent(
        __int64 a1,
        unsigned __int16 a2,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a3)
{
  BOOLEAN v6; // al
  int v7; // edx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned __int16 v11; // r14
  const char *v12; // r9
  int v13; // eax
  const char *v14; // r9
  wil *v15; // rcx
  wil *v16; // rcx
  __int64 result; // rax
  const struct wil::FailureInfo *v18; // rdx
  const struct wil::FailureInfo *v19; // rdx
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // [rsp+30h] [rbp-158h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v23; // [rsp+38h] [rbp-150h]
  __m128i v24; // [rsp+40h] [rbp-148h] BYREF
  __int64 v25; // [rsp+50h] [rbp-138h]
  _BYTE v26[224]; // [rsp+60h] [rbp-128h] BYREF
  _OWORD pData[2]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v25 = -2LL;
  v23 = (Microsoft::Diagnostics::LifetimeManager *)a1;
  if ( hProvider > 4u && (v6 = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL)) != 0 )
  {
    v11 = v7 - 14;
    TlgWrite(v8, &unk_1802ACC4C, v9, v10, v7 - 14, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v11 = 2;
  }
  try
  {
    if ( wil::details::g_pfnLoggingCallback
      && (char *)wil::details::g_pfnLoggingCallback != (char *)Microsoft::Diagnostics::ResultLoggingCallbackUtc )
    {
      memset_0(v26, 0, 0x90uLL);
      wil::details::WilFailFast((wil::details *)v26, v18);
    }
    wil::details::g_pfnLoggingCallback = (void (*)(const struct wil::FailureInfo *))Microsoft::Diagnostics::ResultLoggingCallbackUtc;
    if ( wil::g_pfnResultFromCaughtException
      && (char *)wil::g_pfnResultFromCaughtException != (char *)Microsoft::Diagnostics::ResultFromCaughtExceptionBase )
    {
      memset_0(v26, 0, 0x90uLL);
      wil::details::WilFailFast((wil::details *)v26, v19);
    }
    wil::g_pfnResultFromCaughtException = (int (*)(void))Microsoft::Diagnostics::ResultFromCaughtExceptionBase;
    Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 112));
    if ( a2 <= v11 )
    {
      v13 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          102LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_26;
      }
      v24 = *(__m128i *)&off_180267AF0;
      *(_BYTE *)(a1 + 1919) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v24);
      Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo((Microsoft::Diagnostics::LifetimeManager *)a1);
      if ( !a2 )
      {
        v22 = 0;
        v24 = *(__m128i *)&off_180267B20;
        pData[0] = *(_OWORD *)&off_180267710;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v26,
          (unsigned int)&v22,
          (unsigned int)pData,
          (unsigned int)&v24,
          0);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v26) == 1 )
          a2 = v11;
        else
          a2 = 1;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v26);
      }
    }
    *(_WORD *)(a1 + 1914) = a2;
    *(_QWORD *)&pData[0] = a1;
    BYTE8(pData[0]) = 1;
    switch ( a2 )
    {
      case 1u:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v21 = wil::ResultFromCaughtException(v16);
          v22 = v21;
          if ( v21 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              147LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v21);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v23);
          return v22;
        }
        return 0LL;
      case 2u:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v20 = wil::ResultFromCaughtException(v15);
          v22 = v20;
          if ( v20 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              135LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v20);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v23);
          return v22;
        }
        return 0LL;
      case 3u:
        Microsoft::Diagnostics::LifetimeManager::InitializeInProc((Microsoft::Diagnostics::LifetimeManager *)a1, a3);
        return 0LL;
      case 4u:
        Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
          (Microsoft::Diagnostics::LifetimeManager *)a1,
          a3);
        return 0LL;
    }
LABEL_26:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      158LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v12);
    JUMPOUT(0x18008E4A9LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v14);
  }
  return result;
}
