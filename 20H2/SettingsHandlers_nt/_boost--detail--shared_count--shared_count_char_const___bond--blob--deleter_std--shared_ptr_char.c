/*
 * XREFs of _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$4 @ 0x18024437C
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z @ 0x180055F10 (--R-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z.c)
 *     _CxxThrowException_0 @ 0x18023986C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::operator()(*(_QWORD **)(a2 + 96));
  throw;
}
