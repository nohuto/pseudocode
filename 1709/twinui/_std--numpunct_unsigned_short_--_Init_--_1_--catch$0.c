/*
 * XREFs of _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x18025577F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x180255C54 (-_Tidy@-$numpunct@G@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::numpunct_unsigned_short_::_Init_::_1_::catch_0(__int64 a1, __int64 a2)
{
  std::numpunct<unsigned short>::_Tidy(*(std::numpunct<unsigned short> **)(a2 + 32));
  throw;
}
