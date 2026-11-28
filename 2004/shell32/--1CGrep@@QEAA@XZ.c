/*
 * XREFs of ??1CGrep@@QEAA@XZ @ 0x18020DF2C
 * Callers:
 *     _CGrepConditionEvaluator::DoesContentMatchCondition_::_1_::dtor$0 @ 0x18020EF2B (_CGrepConditionEvaluator--DoesContentMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGrep::~CGrep(CGrep *this)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  LocalFree(*((HLOCAL *)this + 18));
  LocalFree(*((HLOCAL *)this + 21));
}
