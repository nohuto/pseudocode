/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266184
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180266400 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180003E14 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011D094 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1801A06CC (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x1801A0788 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802665F0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this,
        __m128i *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __m128i v9; // [rsp+40h] [rbp-19h] BYREF
  __m128i v10; // [rsp+50h] [rbp-9h] BYREF
  __m128i v11; // [rsp+60h] [rbp+7h] BYREF
  Microsoft::Diagnostics::EventMonitorManager *v12; // [rsp+70h] [rbp+17h]
  char *v13[4]; // [rsp+78h] [rbp+1Fh] BYREF

  v12 = this;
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
  v9 = *(__m128i *)&off_1802E17F0;
  v10 = *(__m128i *)&off_1802E17F0;
  v11 = *(__m128i *)&off_1802E1810;
  std::wstring::wstring(v13, word_1802EF930, v6, v7);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (__int64)this + 64,
    (__int64)v13,
    &v11,
    &v10,
    &v9);
  std::wstring::_Tidy_deallocate(v13);
  v11 = *(__m128i *)&off_1802E1800;
  v10 = *(__m128i *)&off_1802E1800;
  v9 = *(__m128i *)&off_1802E1810;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 376,
    &dword_18031910C,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(__m128i *)&off_1802E17C0;
  v10 = *(__m128i *)&off_1802E17C0;
  v9 = *(__m128i *)&off_1802E1810;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 600,
    (int *)&unk_1803190C8,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(__m128i *)&off_1802E17E0;
  v10 = *(__m128i *)&off_1802E17E0;
  v9 = *(__m128i *)&off_1802E1810;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 824,
    dword_180319110,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(__m128i *)&off_1802E17D0;
  v10 = *(__m128i *)&off_1802E17D0;
  v9 = *(__m128i *)&off_1802E1810;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 1048,
    &dword_180319094,
    &v9,
    &v10,
    &v11,
    0,
    0);
  *((_QWORD *)this + 159) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18037D318, 0LL);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
