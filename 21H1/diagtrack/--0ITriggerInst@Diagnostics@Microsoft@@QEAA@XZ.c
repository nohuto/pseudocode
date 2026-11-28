/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C29C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x18005DDE4 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DE98 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x18010C7B8 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180230A3C (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005D31C (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this[73].QuadPart = 0LL;
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  this[72].QuadPart = (LONGLONG)&Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  this[76].QuadPart = 0LL;
  this[77].QuadPart = 7LL;
  LOWORD(this[74].LowPart) = 0;
  this[80].QuadPart = 0LL;
  this[81].QuadPart = 7LL;
  LOWORD(this[78].LowPart) = 0;
  this[82].QuadPart = 0LL;
  this[83].LowPart = 0;
  this[85].QuadPart = 0LL;
  this[86].QuadPart = 0LL;
  this[87].QuadPart = 0LL;
  this[88].QuadPart = 0LL;
  this[89].QuadPart = 0LL;
  this[90].QuadPart = 0LL;
  this[91].QuadPart = 0LL;
  this[92].HighPart = -1;
  this[92].LowPart = 0;
  LOBYTE(this[93].LowPart) = 0;
  this[94].QuadPart = 0LL;
  this[95].QuadPart = 0LL;
  this[96].QuadPart = 0LL;
  this[97].QuadPart = 0LL;
  this[98].QuadPart = 0LL;
  this[99].QuadPart = 0LL;
  this[100].QuadPart = 0LL;
  this[101].QuadPart = 0LL;
  this[102].QuadPart = 0LL;
  this[103].LowPart = 0;
  this[104].QuadPart = 0LL;
  QueryPerformanceCounter(this + 84);
  return this;
}
