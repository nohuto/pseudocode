/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B9724
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x1800B958C (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021E344 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180225098 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800E47C4 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(
        __int64 a1,
        _BYTE *a2,
        __int128 *a3)
{
  __int128 v4; // xmm0
  __int64 *v5; // r8
  __int64 *v6; // rax
  __int128 v7; // xmm0
  _OWORD v9[2]; // [rsp+40h] [rbp+7h] BYREF
  __int128 v10; // [rsp+60h] [rbp+27h] BYREF
  int v11; // [rsp+70h] [rbp+37h] BYREF
  int v12; // [rsp+74h] [rbp+3Bh]

  v12 = HIDWORD(a1);
  v11 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned char>::m_forceOneSettingsConfigsToLocal )
    v11 = 196608;
  v4 = *a3;
  v5 = &qword_180383A28;
  v6 = &qword_180383A28;
  if ( (unsigned __int64)qword_180383A40 >= 8 )
  {
    v6 = (__int64 *)qword_180383A28;
    v5 = (__int64 *)qword_180383A28;
  }
  LOBYTE(a2) = *a2;
  *(_QWORD *)&v9[0] = v6;
  *((_QWORD *)&v9[0] + 1) = qword_180383A38;
  v9[1] = v4;
  v7 = v9[0];
  *(_QWORD *)&v9[0] = v5;
  v10 = v7;
  LOWORD(v12) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
    a1,
    (_DWORD)a2,
    (unsigned int)&v11,
    (unsigned int)v9,
    (__int64)&v10);
  return a1;
}
