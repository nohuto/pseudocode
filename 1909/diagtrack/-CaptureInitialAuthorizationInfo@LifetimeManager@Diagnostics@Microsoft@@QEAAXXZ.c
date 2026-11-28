/*
 * XREFs of ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007F5FC
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008369C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8F48 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  int v2; // [rsp+30h] [rbp-138h] BYREF
  __int32 v3; // [rsp+38h] [rbp-130h]
  __int64 v4; // [rsp+40h] [rbp-128h]
  __int128 v5; // [rsp+50h] [rbp-118h] BYREF
  __int128 v6; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v7[224]; // [rsp+70h] [rbp-F8h] BYREF

  v4 = -2LL;
  v2 = 0;
  v5 = *(_OWORD *)&off_180296D18;
  v6 = *(_OWORD *)&off_1802955F8;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (unsigned int)v7,
    (unsigned int)&v2,
    (unsigned int)&v6,
    (unsigned int)&v5,
    0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v7);
  _InterlockedExchange((volatile __int32 *)this + 482, v3);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v7);
}
