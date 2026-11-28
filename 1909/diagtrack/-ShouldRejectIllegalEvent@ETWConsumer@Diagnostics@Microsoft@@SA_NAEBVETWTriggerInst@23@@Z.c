/*
 * XREFs of ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x1801BAFF0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B63F8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(
        const struct Microsoft::Diagnostics::ETWTriggerInst *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  __int128 v7; // [rsp+38h] [rbp-80h] BYREF
  __int128 v8; // [rsp+48h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-58h] BYREF
  _DWORD *v10; // [rsp+80h] [rbp-38h]
  int v11; // [rsp+88h] [rbp-30h]
  int v12; // [rsp+8Ch] [rbp-2Ch]
  __int64 v13; // [rsp+90h] [rbp-28h]
  _DWORD v14[2]; // [rsp+98h] [rbp-20h] BYREF

  if ( (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a1 + 32LL))(a1) != -1 )
    return 0;
  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v2 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a1, &v7) + 1);
      v3 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a1, &v8);
      v10 = v14;
      v11 = 2;
      v12 = 0;
      v13 = v3;
      v14[0] = 2 * v2;
      v14[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E772F, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 1;
}
