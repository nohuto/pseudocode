/*
 * XREFs of ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173644
 * Callers:
 *     ??$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18017FD48 (--$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAsi.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180074248 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180074248.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180146618 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180176818 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A00BC (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801A1CCC (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A1F74 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::AsimovEventSerializer *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  char v3; // [rsp+38h] [rbp-C8h]
  __int64 v4; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v5[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v6; // [rsp+70h] [rbp-90h] BYREF
  __int128 v7; // [rsp+80h] [rbp-80h] BYREF
  __int128 v8; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v9[120]; // [rsp+A0h] [rbp-60h] BYREF

  v5[2] = this;
  Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 8));
  Microsoft::Diagnostics::EventBlockCache::EventBlockCache((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 6816));
  *((_QWORD *)this + 935) = 0LL;
  *((_QWORD *)this + 936) = 7LL;
  *((_WORD *)this + 3732) = 0;
  v6 = *(_OWORD *)&off_1802D8D38;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v6, (__int64)this + 7464) )
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 3732, 1);
  v5[0] = 0LL;
  v5[1] = 0LL;
  v7 = *(_OWORD *)&off_1802D8D28;
  v8 = *(_OWORD *)&off_1802D8D18;
  LODWORD(v4) = 1;
  WORD2(v4) = 3;
  v3 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    (unsigned int)v9,
    0,
    (unsigned int)&v4,
    (unsigned int)&v8,
    (__int64)&v7,
    0,
    (__int64)v5,
    v3,
    v4);
  _InterlockedExchange64((volatile __int64 *)this, Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(v9));
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)v9);
  return this;
}
