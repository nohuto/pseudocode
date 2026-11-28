/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000665C
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1800D0608 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E45CC (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$06@6@@Z @ 0x18019E59C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B8448 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6)
{
  _BYTE v7[32]; // [rsp+30h] [rbp-19h] BYREF
  _DWORD *v8; // [rsp+50h] [rbp+7h]
  __int64 v9; // [rsp+58h] [rbp+Fh]
  __int64 v10; // [rsp+60h] [rbp+17h]
  _DWORD v11[2]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]

  v12 = a6;
  v8 = v11;
  v10 = *a5;
  v11[0] = *((unsigned __int16 *)a5 + 4);
  v13 = 8LL;
  v9 = 2LL;
  v11[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v7);
}
