/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B88AC
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x180140A04 (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A0E60 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3334 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800B6D70 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
        __int64 a1,
        char *a2,
        __int128 *a3,
        char a4)
{
  __int128 v5; // xmm0
  __int64 *v6; // r8
  __int64 *v7; // rax
  char v8; // dl
  __int128 v9; // xmm0
  int v11; // [rsp+28h] [rbp-11h]
  __int128 v12; // [rsp+40h] [rbp+7h] BYREF
  __int128 v13; // [rsp+50h] [rbp+17h] BYREF
  __int128 v14; // [rsp+60h] [rbp+27h] BYREF
  int v15; // [rsp+70h] [rbp+37h] BYREF
  int v16; // [rsp+74h] [rbp+3Bh]

  v16 = HIDWORD(a1);
  v15 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned char>::m_forceOneSettingsConfigsToLocal )
  {
    v15 = 196608;
    a4 = 0;
  }
  v5 = *a3;
  v6 = &qword_1803873A0;
  v7 = &qword_1803873A0;
  if ( (unsigned __int64)qword_1803873B8 >= 8 )
  {
    v7 = (__int64 *)qword_1803873A0;
    v6 = (__int64 *)qword_1803873A0;
  }
  v8 = *a2;
  *(_QWORD *)&v12 = v7;
  *((_QWORD *)&v12 + 1) = qword_1803873B0;
  v13 = v5;
  v9 = v12;
  *(_QWORD *)&v12 = v6;
  v14 = v9;
  LOWORD(v16) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
    a1,
    v8,
    (__int64)&v15,
    (const void **)&v12,
    (const void **)&v14,
    v11,
    (const void **)&v13,
    a4);
  return a1;
}
