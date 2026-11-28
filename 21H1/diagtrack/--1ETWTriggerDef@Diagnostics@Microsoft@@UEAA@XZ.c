/*
 * XREFs of ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011DAC8
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800CD340 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ??_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011DA60 (--_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011DAA0 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18015CA38 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B8CAC (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EB9AC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$0 @ 0x1802AABB0 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0_0 @ 0x1802B3452 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$8 @ 0x1802B614A (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$12 @ 0x1802B616E (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$23 @ 0x1802B61EC (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$29 @ 0x1802B6270 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage_::_1_::dtor$0 @ 0x1802BB6FD (_Microsoft--Diagnostics--AgentManager--CreateTriggerFromTelemetryMessage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$7 @ 0x1802BEB90 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef(Microsoft::Diagnostics::ETWTriggerDef *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rdx
  char *v4; // rcx
  const struct std::nothrow_t *v5; // rdx
  char *v6; // r8
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // r8

  v1 = *((_QWORD *)this + 15);
  if ( v1 >= 8 )
  {
    v8 = (char *)*((_QWORD *)this + 12);
    v5 = (const struct std::nothrow_t *)(2 * v1 + 2);
    if ( (unsigned __int64)v5 >= 0x1000 )
    {
      v9 = (char *)*((_QWORD *)v8 - 1);
      v5 = (const struct std::nothrow_t *)((char *)v5 + 39);
      v7 = (char *)(v8 - v9);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_12;
      v8 = v9;
    }
    operator delete(v8, v5);
  }
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v3 = *((_QWORD *)this + 5);
  if ( v3 >= 8 )
  {
    v4 = (char *)*((_QWORD *)this + 2);
    v5 = (const struct std::nothrow_t *)(2 * v3 + 2);
    if ( (unsigned __int64)v5 < 0x1000 )
    {
LABEL_6:
      operator delete(v4, v5);
      goto LABEL_7;
    }
    v6 = (char *)*((_QWORD *)v4 - 1);
    v5 = (const struct std::nothrow_t *)((char *)v5 + 39);
    v7 = (char *)(v4 - v6);
    if ( (unsigned __int64)(v7 - 8) <= 0x1F )
    {
      v4 = v6;
      goto LABEL_6;
    }
LABEL_12:
    _o__invalid_parameter_noinfo_noreturn(v7, v5);
    __debugbreak();
    JUMPOUT(0x18011DB97LL);
  }
LABEL_7:
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
}
