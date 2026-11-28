/*
 * XREFs of ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x18010F3BC
 * Callers:
 *     ?LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180103F38 (-LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18000D054 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@QEAA@XZ @ 0x1800E1984 (--0-$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U-$equal_to@U_GUID@@@s.c)
 *     ??_GScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18010FD54 (--_GScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011B618 (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B5F8 (-IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::ScenarioDef *__fastcall Microsoft::Diagnostics::ScenarioDef::ScenarioDef(
        Microsoft::Diagnostics::ScenarioDef *this,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::ScenarioStateModelDef **v3; // rsi
  Microsoft::Diagnostics::ScenarioStateModelDef *v4; // rax
  __int64 v5; // rax
  unsigned int v6; // edx
  Microsoft::Diagnostics::ScenarioStateModelDef *v7; // rbx
  Microsoft::Diagnostics::ScenarioStateModelDef *v8; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-48h] BYREF

  v10[1] = -2LL;
  v10[2] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  *(GUID *)((char *)this + 8) = GUID_NULL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 7LL;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 7LL;
  *((_WORD *)this + 44) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  *((_QWORD *)this + 19) = 0LL;
  std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>((__int64)this + 160);
  *((_WORD *)this + 112) = 0;
  *(_QWORD *)((char *)this + 228) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 240,
    80LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::EscalationProperties);
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_DWORD *)this + 104) = 0;
  *((_DWORD *)this + 105) = 167772160;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_BYTE *)this + 448) = 0;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  v3 = (Microsoft::Diagnostics::ScenarioStateModelDef **)((char *)this + 480);
  *((_QWORD *)this + 60) = 0LL;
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
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  v4 = (Microsoft::Diagnostics::ScenarioStateModelDef *)operator new(0xD0uLL);
  v5 = Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef(v4);
  v7 = (Microsoft::Diagnostics::ScenarioStateModelDef *)v5;
  v10[0] = v5;
  if ( (_QWORD *)((char *)this + 480) != v10 )
  {
    v7 = 0LL;
    v10[0] = 0LL;
    v8 = *v3;
    *v3 = (Microsoft::Diagnostics::ScenarioStateModelDef *)v5;
    if ( !v8 )
      goto LABEL_6;
    Microsoft::Diagnostics::ScenarioStateModelDef::`scalar deleting destructor'(v8, v6);
    v5 = 0LL;
  }
  if ( v5 )
    Microsoft::Diagnostics::ScenarioStateModelDef::`scalar deleting destructor'(v7, v6);
LABEL_6:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6868, 0LL, 0LL) )
    Microsoft::Diagnostics::HeartBeat::IncreaseScenariosInUse(xmmword_1802D6868);
  return this;
}
