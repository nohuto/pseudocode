/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801B4014
 * Callers:
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1801B3538 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWTrigge.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AE194 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801B3F84 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 72) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 840),
    (const struct Microsoft::Diagnostics::ETWTriggerInst *)((char *)a2 + 840));
  *((_BYTE *)this + 976) ^= (*((_BYTE *)a2 + 976) ^ *((_BYTE *)this + 976)) & 1;
  *((_BYTE *)this + 976) ^= (*((_BYTE *)this + 976) ^ *((_BYTE *)a2 + 976)) & 2;
  *((_QWORD *)this + 123) = *((_QWORD *)a2 + 123);
  return this;
}
