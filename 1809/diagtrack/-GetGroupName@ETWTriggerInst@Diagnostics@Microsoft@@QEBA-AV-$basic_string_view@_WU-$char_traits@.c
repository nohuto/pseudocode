/*
 * XREFs of ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801AA038
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A6F4C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x1801C5600 (-GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AVTriggerCategory@23@XZ.c)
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

  v2 = *(_QWORD *)(a1 + 344);
  if ( v2 )
    v3 = (_QWORD *)(v2 + 16);
  else
    v3 = &unk_180345E40;
  v4 = v3;
  if ( v3[3] >= 8uLL )
    v4 = (_QWORD *)*v3;
  *((_QWORD *)&v6 + 1) = v3[2];
  result = a2;
  *(_QWORD *)&v6 = v4;
  *a2 = v6;
  return result;
}
