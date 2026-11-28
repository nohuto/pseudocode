/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1803134D8
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x180313CD0 (--_ECGrepConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180318130 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     _GrepDoesItemMatchCondition_::_1_::dtor$0 @ 0x1803182BB (_GrepDoesItemMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  IFilter *pFilter; // rcx

  this->__vftable = (CGrepConditionEvaluator_vtbl *)CGrepConditionEvaluator::`vftable';
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pqc);
  pFilter = this->_pFilter;
  this->_pFilter = 0LL;
  if ( pFilter )
    pFilter->Release(pFilter);
  CConditionEvaluator::~CConditionEvaluator(this);
}
