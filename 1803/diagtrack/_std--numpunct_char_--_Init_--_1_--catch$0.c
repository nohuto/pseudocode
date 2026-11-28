/*
 * XREFs of _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x18009DE35
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x18009DF10 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::numpunct_char_::_Init_::_1_::catch_0(__int64 a1, __int64 a2)
{
  std::numpunct<char>::_Tidy(*(_QWORD *)(a2 + 32));
  throw;
}
