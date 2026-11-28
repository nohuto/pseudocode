/*
 * XREFs of ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x18015B7DC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(
        const struct Microsoft::Diagnostics::ETWTriggerInst *a1)
{
  __int64 FullyQualifiedName; // rax
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 24LL))(a1) != -1 )
    return 0;
  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
  {
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a1);
    if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
      FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, (LPCWSTR)FullyQualifiedName);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802361F1, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 1;
}
