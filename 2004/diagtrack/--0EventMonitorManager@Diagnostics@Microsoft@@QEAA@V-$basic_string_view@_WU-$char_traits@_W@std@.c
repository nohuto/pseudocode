/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180264C94
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180264F10 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180003E14 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180125A7C (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1801A26EC (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x1801A27A8 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180265100 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this,
        __m128i *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __m128i v7; // [rsp+40h] [rbp-19h] BYREF
  __m128i v8; // [rsp+50h] [rbp-9h] BYREF
  __m128i v9; // [rsp+60h] [rbp+7h] BYREF
  Microsoft::Diagnostics::EventMonitorManager *v10; // [rsp+70h] [rbp+17h]
  char *v11[4]; // [rsp+78h] [rbp+1Fh] BYREF

  v10 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *(_QWORD *)this = v4;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 2) = v5;
  std::wstring::wstring((_QWORD *)this + 4, a2);
  v7 = *(__m128i *)&off_1802DF540;
  v8 = *(__m128i *)&off_1802DF540;
  v9 = *(__m128i *)&off_1802DF530;
  std::wstring::wstring(v11, word_1802EBAA0);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (__int64)this + 64,
    (__int64)v11,
    &v9,
    &v8,
    &v7);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v9 = *(__m128i *)&off_1802DF560;
  v8 = *(__m128i *)&off_1802DF560;
  v7 = *(__m128i *)&off_1802DF530;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 376,
    (int *)&unk_180316918,
    &v7,
    &v8,
    &v9,
    0,
    0);
  v9 = *(__m128i *)&off_1802DF550;
  v8 = *(__m128i *)&off_1802DF550;
  v7 = *(__m128i *)&off_1802DF530;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 600,
    (int *)&unk_180316878,
    &v7,
    &v8,
    &v9,
    0,
    0);
  v9 = *(__m128i *)&off_1802DF510;
  v8 = *(__m128i *)&off_1802DF510;
  v7 = *(__m128i *)&off_1802DF530;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 824,
    (int *)&unk_1803168F0,
    &v7,
    &v8,
    &v9,
    0,
    0);
  v9 = *(__m128i *)&off_1802DF520;
  v8 = *(__m128i *)&off_1802DF520;
  v7 = *(__m128i *)&off_1802DF530;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 1048,
    &dword_1803168BC,
    &v7,
    &v8,
    &v9,
    0,
    0);
  *((_QWORD *)this + 159) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18037A358, 0LL);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
