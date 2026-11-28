/*
 * XREFs of ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1801727FC
 * Callers:
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800F31E8 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015F1A0 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801727A8 (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TimeTriggerInst *__fastcall Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((LARGE_INTEGER *)this);
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerInst::`vftable';
  Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(
    (Microsoft::Diagnostics::TimeTriggerInst *)((char *)this + 568),
    a2);
  *(GUID *)((char *)this + 648) = GUID_NULL;
  *((_QWORD *)this + 83) = 0LL;
  *((_BYTE *)this + 381) |= 0x40u;
  *((_WORD *)this + 22) = 1;
  *((_WORD *)this + 23) = 1;
  return this;
}
