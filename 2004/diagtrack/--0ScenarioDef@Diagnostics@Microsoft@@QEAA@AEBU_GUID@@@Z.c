/*
 * XREFs of ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800220F8
 * Callers:
 *     ??$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180021CB0 (--$GetScenarioObjectByHash@VScenarioDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800F0898 (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x1801F1810 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ??$make_shared@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1801F4A2C (--$make_shared@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@QEAA@XZ @ 0x180022364 (--0-$unordered_set@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@V-$allocator@U_GUID@@@3@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801306B8 (-IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180161D84 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::ScenarioDef *__fastcall Microsoft::Diagnostics::ScenarioDef::ScenarioDef(
        Microsoft::Diagnostics::ScenarioDef *this,
        const struct _GUID *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rax
  _BYTE v8[32]; // [rsp+40h] [rbp-48h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  *((_DWORD *)this + 4) = 0;
  *(struct _GUID *)((char *)this + 20) = *a2;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 7LL;
  *((_WORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 7LL;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_WORD *)this + 52) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 7LL;
  *((_WORD *)this + 68) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 7LL;
  *((_WORD *)this + 84) = 0;
  *((_QWORD *)this + 25) = 0LL;
  std::unordered_set<_GUID>::unordered_set<_GUID>((char *)this + 208);
  *((_WORD *)this + 136) = Microsoft::Diagnostics::ScenarioDef::k_defaultCategoryId;
  `eh vector constructor iterator'(
    (char *)this + 280,
    0x30uLL,
    2uLL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::EscalationProperties,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  *((_DWORD *)this + 94) = 10000;
  *((_DWORD *)this + 95) = -1;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 97) = -1;
  *((_DWORD *)this + 98) = 1;
  *((_WORD *)this + 198) = 0;
  *((_BYTE *)this + 398) = Microsoft::Diagnostics::ScenarioDef::k_defaultMatchBehavior;
  *((_BYTE *)this + 399) = 10;
  *((_WORD *)this + 200) = 0;
  *((_QWORD *)this + 51) = 0LL;
  *((_WORD *)this + 208) = 0;
  *((_BYTE *)this + 418) = 0;
  *((_WORD *)this + 210) = 0;
  *((_DWORD *)this + 106) = 0;
  *((_BYTE *)this + 432) = 0;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_WORD *)this + 232) = 0;
  *((_QWORD *)this + 59) = 0LL;
  *((_WORD *)this + 240) = 0;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    LOBYTE(v4) = 1;
    v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v8, a2, v4);
    std::wstring::operator=((char *)this + 40, v6);
    std::wstring::_Tidy_deallocate(v8);
  }
  if ( (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829F0 + 1, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::HeartBeat::IncreaseScenariosInUse(*(&xmmword_1803829F0 + 1));
  }
  return this;
}
