/*
 * XREFs of _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$4 @ 0x18002D07D
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 *     ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z @ 0x1800341D4 (--R-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::operator()(*(_QWORD *)(a2 + 96));
  throw;
}
