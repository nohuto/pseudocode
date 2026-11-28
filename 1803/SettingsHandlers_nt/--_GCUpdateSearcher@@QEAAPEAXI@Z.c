/*
 * XREFs of ??_GCUpdateSearcher@@QEAAPEAXI@Z @ 0x180225C20
 * Callers:
 *     _std::shared_ptr_CUpdateSearcher_::_Resetp_CUpdateSearcher__::_1_::catch$1 @ 0x1800741D8 (_std--shared_ptr_CUpdateSearcher_--_Resetp_CUpdateSearcher__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@VCUpdateSearcher@@@std@@EEAAXXZ @ 0x180074680 (-_Destroy@-$_Ref_count@VCUpdateSearcher@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x18025209C (--1CUpdateSearcher@@QEAA@XZ.c)
 */

CUpdateSearcher *__fastcall CUpdateSearcher::`scalar deleting destructor'(CUpdateSearcher *this)
{
  CUpdateSearcher::~CUpdateSearcher(this);
  operator delete(this);
  return this;
}
