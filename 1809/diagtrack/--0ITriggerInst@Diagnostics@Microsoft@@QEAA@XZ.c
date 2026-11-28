/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B1248
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180025610 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1801C5290 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C5374 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1801C6DE4 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B1134 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this[49].QuadPart = 0LL;
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  this[48].QuadPart = (LONGLONG)&Microsoft::Diagnostics::TimeTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  this[52].QuadPart = 0LL;
  this[53].QuadPart = 7LL;
  LOWORD(this[50].LowPart) = 0;
  this[56].QuadPart = 0LL;
  this[57].QuadPart = 7LL;
  LOWORD(this[54].LowPart) = 0;
  this[58].QuadPart = 0LL;
  this[59].LowPart = 0;
  this[61].QuadPart = 0LL;
  this[62].QuadPart = 0LL;
  this[63].QuadPart = 0LL;
  this[64].QuadPart = 0LL;
  this[65].QuadPart = 0LL;
  this[66].QuadPart = 0LL;
  this[67].QuadPart = 0LL;
  this[68].HighPart = -1;
  this[68].LowPart = 0;
  LOBYTE(this[69].LowPart) = 0;
  this[70].QuadPart = 0LL;
  this[71].QuadPart = 0LL;
  this[72].QuadPart = 0LL;
  this[73].QuadPart = 0LL;
  this[74].QuadPart = 0LL;
  this[75].QuadPart = 0LL;
  this[76].QuadPart = 0LL;
  this[77].QuadPart = 0LL;
  this[78].QuadPart = 0LL;
  this[79].LowPart = 0;
  this[80].QuadPart = 0LL;
  QueryPerformanceCounter(this + 60);
  return this;
}
