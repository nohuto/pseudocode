/*
 * XREFs of ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1801CD374
 * Callers:
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18011EE7C (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801ADD50 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AF6AC (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TimeTriggerInst *__fastcall Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((LARGE_INTEGER *)this);
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 72) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((Microsoft::Diagnostics::TimeTriggerInst *)((char *)this + 840), a2);
  *((_QWORD *)this + 105) = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  *((_BYTE *)this + 896) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 897) = *((_BYTE *)a2 + 57);
  *((_QWORD *)this + 113) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 114) = *((_QWORD *)a2 + 9);
  *(_OWORD *)((char *)this + 920) = *((_OWORD *)a2 + 5);
  *(GUID *)((char *)this + 936) = GUID_NULL;
  *((_QWORD *)this + 119) = 0LL;
  *((_BYTE *)this + 573) |= 0x40u;
  *((_WORD *)this + 134) = 1;
  *((_WORD *)this + 135) = 1;
  return this;
}
