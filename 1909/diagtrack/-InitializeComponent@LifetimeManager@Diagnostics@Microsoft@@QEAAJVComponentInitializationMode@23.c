/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008369C
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003D50 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x1800438F8 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800449DC (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044B94 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18003F260 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18004474C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007F5FC (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082DE4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180086708 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18008710C (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800873A4 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8F48 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C912C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent(
        __int64 a1,
        __int16 a2,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a3)
{
  const struct wil::FailureInfo *v6; // rdx
  const struct wil::FailureInfo *v7; // rdx
  const char *v8; // r9
  int v9; // eax
  bool v10; // al
  wil *v11; // rcx
  unsigned int v12; // edi
  const char *v13; // r9
  __int64 result; // rax
  wil *v15; // rcx
  wil *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // [rsp+30h] [rbp-158h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v21; // [rsp+38h] [rbp-150h]
  __int128 v22; // [rsp+40h] [rbp-148h] BYREF
  __int128 v23; // [rsp+50h] [rbp-138h] BYREF
  __int64 v24; // [rsp+60h] [rbp-128h]
  _BYTE v25[224]; // [rsp+70h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v24 = -2LL;
  try
  {
    v21 = (Microsoft::Diagnostics::LifetimeManager *)a1;
    if ( wil::details::g_pfnLoggingCallback
      && (char *)wil::details::g_pfnLoggingCallback != (char *)Microsoft::Diagnostics::ResultLoggingCallbackUtc )
    {
      memset_0(v25, 0, 0x90uLL);
      wil::details::WilFailFast((wil::details *)v25, v6);
    }
    wil::details::g_pfnLoggingCallback = (void (*)(const struct wil::FailureInfo *))Microsoft::Diagnostics::ResultLoggingCallbackUtc;
    if ( wil::g_pfnResultFromCaughtException
      && (char *)wil::g_pfnResultFromCaughtException != (char *)Microsoft::Diagnostics::ResultFromCaughtExceptionBase )
    {
      memset_0(v25, 0, 0x90uLL);
      wil::details::WilFailFast((wil::details *)v25, v7);
    }
    wil::g_pfnResultFromCaughtException = (int (*)(void))Microsoft::Diagnostics::ResultFromCaughtExceptionBase;
    Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 112));
    if ( (unsigned __int16)a2 <= 2u )
    {
      v9 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          96LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v9);
      v22 = *(_OWORD *)&off_180296CE8;
      *(_BYTE *)(a1 + 1955) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v22);
      Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo((Microsoft::Diagnostics::LifetimeManager *)a1);
      if ( !a2 )
      {
        v20 = 0;
        v22 = *(_OWORD *)&off_18029EF50;
        v23 = *(_OWORD *)&off_1802955F8;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v25,
          (unsigned int)&v20,
          (unsigned int)&v23,
          (unsigned int)&v22,
          0);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v25) == 1 )
          a2 = 2;
        else
          a2 = 1;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v25);
      }
    }
    *(_WORD *)(a1 + 1950) = a2;
    *(_QWORD *)&v23 = a1;
    BYTE8(v23) = 1;
    switch ( a2 )
    {
      case 1:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v18 = wil::ResultFromCaughtException(v16);
          v20 = v18;
          if ( v18 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              141LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v18);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v21);
          return v20;
        }
        break;
      case 2:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v17 = wil::ResultFromCaughtException(v15);
          v20 = v17;
          if ( v17 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              129LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v17);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v21);
          return v20;
        }
        break;
      case 3:
        Microsoft::Diagnostics::LifetimeManager::InitializeInProc((Microsoft::Diagnostics::LifetimeManager *)a1, a3);
        break;
      case 4:
        Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
          (Microsoft::Diagnostics::LifetimeManager *)a1,
          a3);
        break;
      default:
        if ( a2 != 5 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            167LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v8);
        try
        {
          v10 = Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v19 = wil::ResultFromCaughtException(v11);
          v20 = v19;
          if ( v19 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              162LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v19);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v21);
          return v20;
        }
        if ( !v10 )
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  156LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                  (const char *)0x23F);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)a1);
          return v12;
        }
        break;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v13);
  }
  return result;
}
