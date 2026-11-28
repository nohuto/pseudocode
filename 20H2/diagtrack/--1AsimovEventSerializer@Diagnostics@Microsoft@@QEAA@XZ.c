/*
 * XREFs of ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016A210
 * Callers:
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017B15C (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019E300 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::~AsimovEventSerializer(char **this)
{
  char *v2; // r9
  int v3; // eax
  __m128i v4; // [rsp+30h] [rbp-28h] BYREF
  __m128i v5; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *this;
  v4 = *(__m128i *)&off_1802DAC38;
  v5 = *(__m128i *)&off_1802DAC28;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, &v5, &v4, (__int64)v2, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate(this + 933);
  Microsoft::Diagnostics::EventBlockCache::~EventBlockCache((Microsoft::Diagnostics::EventBlockCache *)(this + 852));
  Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState((Microsoft::Diagnostics::AsimovSharedPartAState *)(this + 1));
}
