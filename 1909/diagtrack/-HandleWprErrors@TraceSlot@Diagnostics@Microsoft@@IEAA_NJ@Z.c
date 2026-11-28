/*
 * XREFs of ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x180190B88
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x180192328 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18019E400 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view.c)
 *     ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A2C20 (-SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$ch.c)
 *     ?SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A6EF0 (-SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$c.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A8C20 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_W.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::TraceSlot::HandleWprErrors(Microsoft::Diagnostics::TraceSlot *this, int a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  bool v6; // al
  int v8; // [rsp+40h] [rbp-9h] BYREF
  __int16 v9; // [rsp+44h] [rbp-5h]
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  int *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+B8h] [rbp+6Fh] BYREF

  v13 = a2;
  if ( (a2 & 0x1FFF0000) != 0x5580000 )
    return 0;
  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v12 = 4LL;
      v11 = &v13;
      TlgWrite(v3, &unk_1802E5302, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v6 = *((_BYTE *)this + 849) == 0;
  v8 = 257;
  v9 = v6;
  (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, int *))(*(_QWORD *)this + 184LL))(this, &v8);
  return 1;
}
