/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1801C5290
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800D5D58 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801A5264 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA-AV-$shared_ptr@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF954 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B1248 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
        LARGE_INTEGER *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  this[48].QuadPart = (LONGLONG)&Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((Microsoft::Diagnostics::ITriggerDef *)&this[81], a2);
  this[81].QuadPart = (LONGLONG)&Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(_OWORD *)&this[88].LowPart = *(_OWORD *)((char *)a2 + 56);
  this[90].LowPart = *((_DWORD *)a2 + 18);
  this[90].HighPart = *((_DWORD *)a2 + 19);
  this[91] = *(LARGE_INTEGER *)((char *)a2 + 80);
  LOBYTE(this[92].LowPart) = *((_BYTE *)a2 + 88);
  BYTE1(this[92].LowPart) = *((_BYTE *)a2 + 89);
  std::wstring::wstring((__int64)&this[93]);
  this[97].LowPart = *((_DWORD *)a2 + 32);
  LOBYTE(this[98].LowPart) &= 0xFCu;
  this[99].QuadPart = 0LL;
  return this;
}
