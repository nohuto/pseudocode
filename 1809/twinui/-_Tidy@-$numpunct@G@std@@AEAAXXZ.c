/*
 * XREFs of ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x180204B18
 * Callers:
 *     ??1?$numpunct@G@std@@MEAA@XZ @ 0x1801FD28C (--1-$numpunct@G@std@@MEAA@XZ.c)
 *     _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x180204621 (_std--numpunct_unsigned_short_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<unsigned short>::_Tidy(void **a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
}
