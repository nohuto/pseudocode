/*
 * XREFs of _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x18021E161
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x18021E648 (-_Tidy@-$numpunct@G@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::numpunct_unsigned_short_::_Init_::_1_::catch_0(__int64 a1, __int64 a2)
{
  std::numpunct<unsigned short>::_Tidy(*(std::numpunct<unsigned short> **)(a2 + 32));
  throw;
}
