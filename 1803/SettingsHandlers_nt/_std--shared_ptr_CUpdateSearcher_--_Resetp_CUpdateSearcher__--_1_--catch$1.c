/*
 * XREFs of _std::shared_ptr_CUpdateSearcher_::_Resetp_CUpdateSearcher__::_1_::catch$1 @ 0x1800741D8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??_GCUpdateSearcher@@QEAAPEAXI@Z @ 0x180225C20 (--_GCUpdateSearcher@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_CUpdateSearcher_::_Resetp_CUpdateSearcher__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  CUpdateSearcher *v2; // rcx

  v2 = *(CUpdateSearcher **)(a2 + 72);
  if ( v2 )
    CUpdateSearcher::`scalar deleting destructor'(v2, a2);
  throw;
}
