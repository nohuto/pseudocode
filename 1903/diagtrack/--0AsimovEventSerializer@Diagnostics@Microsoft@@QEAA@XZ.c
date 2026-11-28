/*
 * XREFs of ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180041F84
 * Callers:
 *     ??$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006F19C (--$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAsi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180042D68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180042D68.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F0D8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AEC5C (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0F50 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B1CC8 (-CreateRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string_vi.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800B22FC (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::AsimovEventSerializer *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  __int64 v2; // rax
  _QWORD v4[4]; // [rsp+30h] [rbp-158h] BYREF
  __int128 v5; // [rsp+50h] [rbp-138h] BYREF
  __int128 v6; // [rsp+60h] [rbp-128h] BYREF
  __int128 v7; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v8[240]; // [rsp+80h] [rbp-108h] BYREF

  v4[1] = -2LL;
  v4[2] = this;
  Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 8));
  Microsoft::Diagnostics::EventBlockCache::EventBlockCache((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 6712));
  *((_QWORD *)this + 873) = 0LL;
  *((_QWORD *)this + 874) = 7LL;
  *((_WORD *)this + 3484) = 0;
  v5 = *(_OWORD *)&off_18029A760;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5, (char *)this + 6968) )
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 3484, 1);
  v4[0] = 0LL;
  v6 = *(_OWORD *)&off_18029A750;
  v7 = *(_OWORD *)&off_18029A740;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(v8, v4, &v7, &v6);
  _InterlockedExchange64((volatile __int64 *)this, Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(v2));
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)v8);
  return this;
}
