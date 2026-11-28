/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18018D5D0
 * Callers:
 *     ?ManagedHostMain@@YAXXZ @ 0x180174908 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18017572C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1801758B8 (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x180175D30 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801096F0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180171E2C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801754EC (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018A608 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CED0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18019034C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180190C40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180190E58 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A514C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B6EDC (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B7290 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent(
        __int64 a1,
        __int16 a2,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a3)
{
  const char *v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  bool v11; // al
  wil *v12; // rcx
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  wil *v16; // rcx
  wil *v17; // rcx
  const struct wil::FailureInfo *v18; // rdx
  const struct wil::FailureInfo *v19; // rdx
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // [rsp+30h] [rbp-148h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v24; // [rsp+38h] [rbp-140h]
  __int128 v25; // [rsp+40h] [rbp-138h] BYREF
  __int128 v26; // [rsp+50h] [rbp-128h] BYREF
  wil::details *v27[28]; // [rsp+60h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  try
  {
    v24 = (Microsoft::Diagnostics::LifetimeManager *)a1;
    if ( wil::details::g_pfnLoggingCallback
      && (char *)wil::details::g_pfnLoggingCallback != (char *)Microsoft::Diagnostics::ResultLoggingCallbackUtc )
    {
      memset_0(v27, 0, 0x90uLL);
      wil::details::WilFailFast((wil::details *)v27, v18);
    }
    wil::details::g_pfnLoggingCallback = (void (*)(const struct wil::FailureInfo *))Microsoft::Diagnostics::ResultLoggingCallbackUtc;
    if ( wil::g_pfnResultFromCaughtException
      && (char *)wil::g_pfnResultFromCaughtException != (char *)Microsoft::Diagnostics::ResultFromCaughtExceptionBase )
    {
      memset_0(v27, 0, 0x90uLL);
      wil::details::WilFailFast((wil::details *)v27, v19);
    }
    wil::g_pfnResultFromCaughtException = (int (*)(void))Microsoft::Diagnostics::ResultFromCaughtExceptionBase;
    Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 136));
    if ( (unsigned __int16)a2 <= 2u )
    {
      v7 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x62,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_29;
      }
      v25 = *(_OWORD *)&off_1802D84C0;
      *(_BYTE *)(a1 + 2043) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v25);
      Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo((Microsoft::Diagnostics::LifetimeManager *)a1);
      if ( !a2 )
      {
        v25 = *(_OWORD *)&off_1802D84F0;
        v26 = *(_OWORD *)&off_1802D0C10;
        v23 = 0;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v27,
          (unsigned int)&v23,
          (unsigned int)&v26,
          (unsigned int)&v25,
          0);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v27) == 1 )
          a2 = 2;
        else
          a2 = 1;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v27, v8, v9, v10);
      }
    }
    *(_WORD *)(a1 + 2038) = a2;
    if ( a2 != 1 )
      Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(a1 + 8, 0LL);
    *(_QWORD *)&v26 = a1;
    BYTE8(v26) = 1;
    switch ( *(_WORD *)(a1 + 2038) )
    {
      case 1:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v22 = wil::ResultFromCaughtException(v17);
          v23 = v22;
          if ( v22 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              (void *)0x95,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v22);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v24);
          return v23;
        }
        break;
      case 2:
        try
        {
          Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v21 = wil::ResultFromCaughtException(v16);
          v23 = v21;
          if ( v21 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              (void *)0x89,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v21);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v24);
          return v23;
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
      case 5:
        try
        {
          v11 = Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost((Microsoft::Diagnostics::LifetimeManager *)a1);
        }
        catch ( ... )
        {
          v20 = wil::ResultFromCaughtException(v12);
          v23 = v20;
          if ( v20 != -2147023781 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              (void *)0xAA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
              (const char *)v20);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v24);
          return v23;
        }
        if ( !v11 )
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xA4,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                  (const char *)0x23F);
          Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)a1);
          return v13;
        }
        break;
      default:
LABEL_29:
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xAF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          v6);
        JUMPOUT(0x18018D88CLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v14);
  }
  return result;
}
