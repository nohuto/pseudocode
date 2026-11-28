/*
 * XREFs of ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x1802152B4
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800E71F4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18021CCE0 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view.c)
 *     ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18021F090 (-SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$ch.c)
 *     ?SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180220F60 (-SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$c.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180222360 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_W.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::TraceSlot::HandleWprErrors(
        Microsoft::Diagnostics::TraceSlot *this,
        unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // r9
  bool v5; // zf
  __int64 v6; // rax
  int v8; // [rsp+30h] [rbp-10h] BYREF
  __int16 v9; // [rsp+34h] [rbp-Ch]
  char v10; // [rsp+36h] [rbp-Ah]
  int v11; // [rsp+68h] [rbp+28h] BYREF
  int v12; // [rsp+70h] [rbp+30h]
  __int16 v13; // [rsp+74h] [rbp+34h]

  v2 = a2;
  if ( (a2 & 0x1FFF0000) != 0x5580000 )
    return 0;
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    v11 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_18032F3AD,
      v2,
      v4,
      (__int64)&v11);
  }
  v5 = *((_BYTE *)this + 849) == 0;
  v12 = 257;
  v13 = v5;
  v8 = 257;
  v9 = v5;
  v6 = *(_QWORD *)this;
  v10 = 0;
  (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, int *, __int64))(v6 + 184))(this, &v8, v2);
  return 1;
}
