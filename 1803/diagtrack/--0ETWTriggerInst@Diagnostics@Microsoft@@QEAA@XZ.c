/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180170FE8
 * Callers:
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z @ 0x1800BE2A0 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180153758 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18019A71C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1801BBE44 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015F1A0 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016F2D0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ETWTriggerInst::`vftable';
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)&this[71]);
  LOBYTE(this[86].LowPart) &= 0xFCu;
  this[87].QuadPart = 0LL;
  return this;
}
