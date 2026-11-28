/*
 * XREFs of _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch$7 @ 0x18003067C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x180034200 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  SafeRelease<IQueryContinue>(*(_QWORD *)(a2 + 96));
  throw;
}
