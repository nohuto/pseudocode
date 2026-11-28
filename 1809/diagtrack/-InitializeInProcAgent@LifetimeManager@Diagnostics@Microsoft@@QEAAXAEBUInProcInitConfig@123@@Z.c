/*
 * XREFs of ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1800917B0
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008E200 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180084EF8 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$07@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$07@0@@Z @ 0x180085280 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$07@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18008545C (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1800854BC (--$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x1800856D4 (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA-AV-$unique_ptr@VSettingsMa.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085920 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180085AB4 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089E20 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180092C2C (-SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0C98 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
        Microsoft::Diagnostics::LifetimeManager *this,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a2)
{
  __int64 RegistryConfig; // rcx
  char *v5; // rcx
  __int64 v6; // rax
  const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  bool v22; // [rsp+38h] [rbp-D0h] BYREF
  char v23; // [rsp+39h] [rbp-CFh] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  void *v25; // [rsp+40h] [rbp-C8h] BYREF
  void (__fastcall ***v26)(_QWORD, __int64); // [rsp+48h] [rbp-C0h] BYREF
  void (__fastcall ***v27)(_QWORD, __int64); // [rsp+50h] [rbp-B8h] BYREF
  void (__fastcall ***v28)(_QWORD, __int64); // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v29; // [rsp+60h] [rbp-A8h] BYREF
  void (__fastcall ***v30)(_QWORD, __int64); // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v31[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+98h] [rbp-70h]
  __int128 v34; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v37; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v38[224]; // [rsp+E8h] [rbp-20h] BYREF

  v33 = -2LL;
  v24 = 0;
  v34 = *(_OWORD *)&off_180267870;
  v35 = *(_OWORD *)&off_180267710;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v38,
                     (unsigned int)&v24,
                     (unsigned int)&v35,
                     (unsigned int)&v34,
                     0);
  *((_BYTE *)this + 1916) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v38);
  v5 = (char *)a2 + 32;
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v5 = (char *)*((_QWORD *)a2 + 4);
  v6 = *((_QWORD *)a2 + 6);
  v31[1] = v5;
  v31[2] = v6;
  v36 = *(_OWORD *)&v31[1];
  v7 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v7 = *(const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig **)a2;
  v8 = *((_QWORD *)a2 + 2);
  *(_QWORD *)&v32 = v7;
  *((_QWORD *)&v32 + 1) = v8;
  v37 = v32;
  Microsoft::Diagnostics::Utils::Os::SetUTCInProcEnvironmentVariables(&v37, &v36);
  *((_BYTE *)this + 1919) = 1;
  v9 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v25);
  v10 = *v9;
  *v9 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 233, v10);
  if ( v25 )
    operator delete(v25, (const struct std::nothrow_t *)0x28);
  v22 = 0;
  v11 = std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,0>(&v26, &v22);
  v12 = *v11;
  *v11 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 198, v12);
  if ( v26 )
    (**v26)(v26, 1LL);
  v13 = std::make_unique<Microsoft::Diagnostics::ProxySourceMutable,std::wstring const &,0>(&v28, (_QWORD *)a2 + 10);
  v14 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v27,
          v13);
  v15 = *v14;
  *v14 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 220, v15);
  if ( v27 )
    (**v27)(v27, 1LL);
  if ( v28 )
    (**v28)(v28, 1LL);
  v23 = 0;
  v16 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<8> const &,0>(
          &v29,
          &v23);
  v17 = *v16;
  *v16 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 216, v17);
  if ( v29 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v29);
  v18 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v30);
  v19 = *v18;
  *v18 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 208, v19);
  if ( v30 )
    (**v30)(v30, 1LL);
  v20 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(v31);
  v21 = *v20;
  *v20 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 229, v21);
  if ( v31[0] )
    (**(void (__fastcall ***)(_QWORD, __int64))v31[0])(v31[0], 1LL);
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 229));
}
