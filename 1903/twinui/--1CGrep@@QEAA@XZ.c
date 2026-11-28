/*
 * XREFs of ??1CGrep@@QEAA@XZ @ 0x180313474
 * Callers:
 *     _CGrepConditionEvaluator::DoesContentMatchCondition_::_1_::dtor$0 @ 0x18031565B (_CGrepConditionEvaluator--DoesContentMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGrep::~CGrep(CGrep *this)
{
  this->_pFilter->Release(this->_pFilter);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pqc);
  LocalFree(this->_pszChunkBuffer);
  LocalFree(this->_pszPreviousChunkBuffer);
}
