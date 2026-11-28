/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015F1A0
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x180170F80 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180170FE8 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1801727FC (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015F094 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable';
  this[51].QuadPart = 7LL;
  this[50].QuadPart = 0LL;
  LOWORD(this[48].LowPart) = 0;
  this[52].QuadPart = 0LL;
  this[53].LowPart = 0;
  this[55].QuadPart = 0LL;
  this[56].QuadPart = 0LL;
  this[57].QuadPart = 0LL;
  this[58].QuadPart = 0LL;
  this[59].HighPart = -1;
  this[59].LowPart = 0;
  LOBYTE(this[60].LowPart) = 0;
  this[61].QuadPart = 0LL;
  this[62].QuadPart = 0LL;
  this[63].QuadPart = 0LL;
  this[64].QuadPart = 0LL;
  this[65].QuadPart = 0LL;
  this[66].QuadPart = 0LL;
  this[67].QuadPart = 0LL;
  this[68].QuadPart = 0LL;
  this[69].QuadPart = 0LL;
  this[70].LowPart = 0;
  QueryPerformanceCounter(this + 54);
  return this;
}
