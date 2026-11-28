/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B6534
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6A90 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x1800A6B84 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x1801A7090 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B6C1C (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B7098 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=31
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  char *v2; // rax
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  char v8[32]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+68h] [rbp-A0h]
  Microsoft::Diagnostics::EventMonitorManager *v10; // [rsp+70h] [rbp-98h]
  char v11[32]; // [rsp+78h] [rbp-90h] BYREF
  GUID ProviderId; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v13[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v14[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v15[4]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v16[4]; // [rsp+108h] [rbp+0h] BYREF
  char v17[32]; // [rsp+128h] [rbp+20h] BYREF

  v9 = -2LL;
  v10 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buyheadnode();
  *(_QWORD *)&ProviderId.Data1 = (char *)this + 16;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buyheadnode();
  std::wstring::wstring((__int64)this + 32, (__int64)qword_1802D6A30);
  std::wstring::wstring((char *)v14, L"MonitoredEvents");
  std::wstring::wstring((char *)v13, L"%DiagtrackRegistryRoot%\\TestHooks");
  std::wstring::wstring(v17, &pwsz);
  v2 = std::wstring::wstring(v8, L"MonitoredEvents");
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 64),
    (__int64)v17,
    (__int64)v13,
    (__int64)v14,
    (__int64)v2);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::wstring((char *)v16, L"RealtimeSentinelInterval");
  std::wstring::wstring((char *)v15, L"%DiagtrackRegistryRoot%\\TestHooks");
  v3 = std::wstring::wstring(v11, L"RealtimeSentinelInterval");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 376),
    &dword_18025411C,
    v15,
    v16,
    (__int64)v3,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::wstring((char *)v13, L"CostDeferredSentinelInterval");
  std::wstring::wstring((char *)v14, L"%DiagtrackRegistryRoot%\\TestHooks");
  v4 = std::wstring::wstring(v8, L"CostDeferredSentinelInterval");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 600),
    (int *)&unk_180254058,
    v14,
    v13,
    (__int64)v4,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::wstring((char *)v15, L"CriticalPersistenceSentinelInterval");
  std::wstring::wstring((char *)v16, L"%DiagtrackRegistryRoot%\\TestHooks");
  v5 = std::wstring::wstring(v11, L"CriticalPersistenceSentinelInterval");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 824),
    &dword_18025401C,
    v16,
    v15,
    (__int64)v5,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::wstring((char *)v13, L"NormalSentinelInterval");
  std::wstring::wstring((char *)v14, L"%DiagtrackRegistryRoot%\\TestHooks");
  v6 = std::wstring::wstring(v8, L"NormalSentinelInterval");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1048),
    (int *)&unk_180254020,
    v14,
    v13,
    (__int64)v6,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v13);
  *((_QWORD *)this + 159) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280), 258);
  ProviderId = (GUID)*((_OWORD *)off_1802D0248 - 1);
  qword_1802D0268 = 0LL;
  qword_1802D0270 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1802D0240, &qword_1802D0260) )
    EventSetInformation(qword_1802D0260, 2LL, off_1802D0248, *(unsigned __int16 *)off_1802D0248);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
