/*
 * XREFs of ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801837DC
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801867B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // [rsp+30h] [rbp-128h] BYREF
  __int32 v6; // [rsp+38h] [rbp-120h]
  __int128 v7; // [rsp+40h] [rbp-118h] BYREF
  __int128 v8; // [rsp+50h] [rbp-108h] BYREF
  wil::details *v9[28]; // [rsp+60h] [rbp-F8h] BYREF

  v7 = *(_OWORD *)&off_1802D94B0;
  v8 = *(_OWORD *)&off_1802D1AE0;
  v5 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (unsigned int)v9,
    (unsigned int)&v5,
    (unsigned int)&v8,
    (unsigned int)&v7,
    0);
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v9);
  _InterlockedExchange((volatile __int32 *)this + 504, v6);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v9, v2, v3, v4);
}
