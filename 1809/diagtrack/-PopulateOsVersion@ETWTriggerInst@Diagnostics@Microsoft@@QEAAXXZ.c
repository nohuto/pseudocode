/*
 * XREFs of ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C5A28
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800D5D58 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1801C614C (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  __int64 v2; // rax
  _BYTE v3[32]; // [rsp+20h] [rbp-38h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FB0, 0LL, 0LL) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)xmmword_180344FB0 + 10) + 8LL))(
           *((_QWORD *)xmmword_180344FB0 + 10),
           v3);
    std::wstring::operator=((_OWORD *)this + 12, v2);
    std::wstring::_Tidy_deallocate((__int64)v3);
  }
}
