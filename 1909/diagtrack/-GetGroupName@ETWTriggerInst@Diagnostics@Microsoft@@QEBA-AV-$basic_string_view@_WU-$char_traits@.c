/*
 * XREFs of ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801B721C
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B513C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B91B0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 *     ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x1801CBE10 (-GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AVTriggerCategory@23@XZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rcx
  _OWORD *result; // rax
  __int128 v6; // [rsp+0h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 536);
  if ( v2 )
    v3 = (_QWORD *)(v2 + 16);
  else
    v3 = &unk_1803874D0;
  v4 = v3;
  if ( v3[3] >= 8uLL )
    v4 = (_QWORD *)*v3;
  *((_QWORD *)&v6 + 1) = v3[2];
  result = a2;
  *(_QWORD *)&v6 = v4;
  *a2 = v6;
  return result;
}
