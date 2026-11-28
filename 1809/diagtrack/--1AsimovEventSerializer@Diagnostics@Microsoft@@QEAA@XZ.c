/*
 * XREFs of ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005264C
 * Callers:
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089D9C (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B140 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::~AsimovEventSerializer(void **this)
{
  int v2; // eax
  __int128 v3; // [rsp+40h] [rbp-28h] BYREF
  __int128 v4; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *(_OWORD *)&off_180267720;
  v4 = *(_OWORD *)&off_180267710;
  v2 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)&v4, (int)&v3, (int)*this, 0);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      26LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
      (const char *)(unsigned int)v2);
  std::wstring::_Tidy_deallocate((__int64)(this + 870));
  Microsoft::Diagnostics::EventBlockCache::~EventBlockCache(this + 838);
  Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState((Microsoft::Diagnostics::AsimovSharedPartAState *)(this + 1));
}
