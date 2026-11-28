/*
 * XREFs of ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x180078AF8
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@PEBUInProcInitConfig@123@@Z @ 0x18007600C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070644 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBV?$bitset@$06@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEAY05$$CBGAEBV?$bitset@$06@0@@Z @ 0x1800707EC (--$make_unique@VHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBV-$bitset@$06@std@@$0A@@std@@YA-A.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070994 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x180070A9C (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA-AV-$unique_ptr@VSettingsMa.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070CA8 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070DF8 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSystem.c)
 *     ??_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800729E4 (--_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180079A24 (-SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV-$basic_string@GU-$char_tr.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800A6948 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AF4E4 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
        Microsoft::Diagnostics::LifetimeManager *this,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rcx
  char v22; // [rsp+28h] [rbp-E0h]
  bool v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  void (__fastcall ***v25)(_QWORD, __int64); // [rsp+40h] [rbp-C8h] BYREF
  _BYTE *v26; // [rsp+48h] [rbp-C0h] BYREF
  void *Block; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::HeartBeat *v28; // [rsp+58h] [rbp-B0h] BYREF
  void (__fastcall ***v29)(_QWORD, __int64); // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v30[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v31[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v32[32]; // [rsp+98h] [rbp-70h] BYREF
  char v33[32]; // [rsp+B8h] [rbp-50h] BYREF
  char v34[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v35[224]; // [rsp+F8h] [rbp-10h] BYREF

  v30[1] = -2LL;
  std::wstring::wstring(v34, L"SyncTimeWithHost");
  std::wstring::wstring(v33, L"%DiagtrackRegistryRoot%");
  v24 = 0;
  v22 = 0;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(v35, &v24, v33, v34, v22);
  *((_BYTE *)this + 1732) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v35,
    v4,
    v5,
    v6);
  std::wstring::_Tidy_deallocate((__int64)v33);
  std::wstring::_Tidy_deallocate((__int64)v34);
  v26 = v31;
  v7 = std::wstring::wstring((__int64)v31, 32LL);
  v8 = std::wstring::wstring((__int64)v32, 0LL);
  Microsoft::Diagnostics::Utils::Os::SetUTCInProcEnvironmentVariables(v8, v7);
  *((_BYTE *)this + 1735) = 1;
  v9 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&Block);
  v10 = *v9;
  *v9 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 213, v10);
  if ( Block )
    operator delete(Block);
  v11 = std::make_unique<Microsoft::Diagnostics::HeartBeat,unsigned short const (&)[6],std::bitset<7> const &,0>(&v28);
  v12 = *v11;
  *v11 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 195, v12);
  if ( v28 )
    Microsoft::Diagnostics::HeartBeat::`scalar deleting destructor'(v28);
  v23 = 0;
  v13 = std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,0>(&v29, &v23);
  v14 = *v13;
  *v13 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 178, v14);
  if ( v29 )
    (**v29)(v29, 1LL);
  v15 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,,0>(v30);
  v16 = *v15;
  *v15 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 200, v16);
  if ( v30[0] )
    (**(void (__fastcall ***)(_QWORD, __int64))v30[0])(v30[0], 1LL);
  v17 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v25);
  v18 = *v17;
  *v17 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 188, v18);
  if ( v25 )
    (**v25)(v25, 1LL);
  v19 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(&v26);
  v20 = *v19;
  *v19 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 209, v20);
  if ( v26 )
    (**(void (__fastcall ***)(_BYTE *, __int64))v26)(v26, 1LL);
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 209));
  return 0LL;
}
