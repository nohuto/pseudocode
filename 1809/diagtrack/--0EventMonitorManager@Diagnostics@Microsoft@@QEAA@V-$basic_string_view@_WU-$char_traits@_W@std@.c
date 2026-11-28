/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180211598
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021191C (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@XZ @ 0x18005C15C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@KV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C5614 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x1800C56DC (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180211BA0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212054 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this,
        __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v6[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v7; // [rsp+58h] [rbp-19h] BYREF
  __int64 v8; // [rsp+68h] [rbp-9h]
  Microsoft::Diagnostics::EventMonitorManager *v9; // [rsp+70h] [rbp-1h]
  GUID ProviderId; // [rsp+78h] [rbp+7h] BYREF
  char v11[32]; // [rsp+88h] [rbp+17h] BYREF

  v8 = -2LL;
  v9 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Buyheadnode();
  v6[0] = (__int64)this + 16;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Buyheadnode();
  v4 = *a2;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  std::wstring::assign((char *)this + 32, (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
  std::wstring::wstring(v11, &pwsz);
  *(_OWORD *)v6 = *(_OWORD *)&off_180271A10;
  v7 = *(_OWORD *)&off_180271A10;
  ProviderId = *(GUID *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 64),
    (__int64)v11,
    (__m128i *)&ProviderId,
    &v7,
    v6);
  std::wstring::_Tidy_deallocate((__int64)v11);
  ProviderId = *(GUID *)&off_180271A20;
  v7 = *(_OWORD *)&off_180271A20;
  *(_OWORD *)v6 = *(_OWORD *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 376),
    &dword_1802D4BD4,
    (__m128i *)v6,
    &v7,
    &ProviderId,
    0,
    0);
  ProviderId = *(GUID *)&off_180271A00;
  v7 = *(_OWORD *)&off_180271A00;
  *(_OWORD *)v6 = *(_OWORD *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 600),
    dword_1802D4B44,
    (__m128i *)v6,
    &v7,
    &ProviderId,
    0,
    0);
  ProviderId = *(GUID *)&off_1802719F0;
  v7 = *(_OWORD *)&off_1802719F0;
  *(_OWORD *)v6 = *(_OWORD *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 824),
    (int *)&unk_1802D4B98,
    (__m128i *)v6,
    &v7,
    &ProviderId,
    0,
    0);
  ProviderId = *(GUID *)&off_1802719E0;
  v7 = *(_OWORD *)&off_1802719E0;
  *(_OWORD *)v6 = *(_OWORD *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1048),
    &dword_1802D4B40,
    (__m128i *)v6,
    &v7,
    &ProviderId,
    0,
    0);
  *((_QWORD *)this + 159) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280), 258);
  ProviderId = (GUID)*((_OWORD *)off_18033E240 - 1);
  xmmword_18033E260 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18033E238, &qword_18033E258) )
    EventSetInformation(qword_18033E258, 2LL, off_18033E240, *(unsigned __int16 *)off_18033E240);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
