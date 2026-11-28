/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180223BE8
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180223F38 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@2@XZ @ 0x18004C2AC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B1D5C (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x1800B1E24 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802241C0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180224638 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this,
        const void **a2)
{
  __int128 v5; // [rsp+48h] [rbp-29h] BYREF
  __int128 v6; // [rsp+58h] [rbp-19h] BYREF
  __int64 v7; // [rsp+68h] [rbp-9h]
  Microsoft::Diagnostics::EventMonitorManager *v8; // [rsp+70h] [rbp-1h]
  GUID ProviderId; // [rsp+78h] [rbp+7h] BYREF
  char v10[32]; // [rsp+88h] [rbp+17h] BYREF

  v7 = -2LL;
  v8 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Buyheadnode();
  std::wstring::wstring((__int64)this + 32, a2);
  std::wstring::wstring(v10, &pwsz);
  v5 = *(_OWORD *)&off_18029F500;
  v6 = *(_OWORD *)&off_18029F500;
  ProviderId = *(GUID *)&off_18029F510;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (__int64)this + 64,
    (__int64)v10,
    (__int128 *)&ProviderId,
    &v6,
    &v5);
  std::wstring::_Tidy_deallocate((__int64)v10);
  ProviderId = *(GUID *)&off_18029F4E0;
  v6 = *(_OWORD *)&off_18029F4E0;
  v5 = *(_OWORD *)&off_18029F510;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 376,
    &dword_180306A8C,
    &v5,
    &v6,
    (__int128 *)&ProviderId,
    0,
    0);
  ProviderId = *(GUID *)&off_18029F4F0;
  v6 = *(_OWORD *)&off_18029F4F0;
  v5 = *(_OWORD *)&off_18029F510;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 600,
    dword_180306A04,
    &v5,
    &v6,
    (__int128 *)&ProviderId,
    0,
    0);
  ProviderId = *(GUID *)&off_18029F4D0;
  v6 = *(_OWORD *)&off_18029F4D0;
  v5 = *(_OWORD *)&off_18029F510;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 824,
    &dword_18030698C,
    &v5,
    &v6,
    (__int128 *)&ProviderId,
    0,
    0);
  ProviderId = *(GUID *)&off_18029F4C0;
  v6 = *(_OWORD *)&off_18029F4C0;
  v5 = *(_OWORD *)&off_18029F510;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 1048,
    (int *)&unk_1803069C0,
    &v5,
    &v6,
    (__int128 *)&ProviderId,
    0,
    0);
  *((_QWORD *)this + 159) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280), 258);
  ProviderId = (GUID)*((_OWORD *)off_18037A170 - 1);
  xmmword_18037A190 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18037A168, &qword_18037A188) )
    EventSetInformation(qword_18037A188, 2LL, off_18037A170, *(unsigned __int16 *)off_18037A170);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
