/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@$$QEA_N@Z @ 0x1800E13F4
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800ED3F0 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_strin.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1801723E4 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &,bool>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        bool *a3)
{
  _DWORD *v7; // [rsp+50h] [rbp+8h]

  v7 = operator new(0xA0uLL);
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)(v7 + 4), a2, *a3);
  *a1 = v7 + 4;
  a1[1] = v7;
  return a1;
}
