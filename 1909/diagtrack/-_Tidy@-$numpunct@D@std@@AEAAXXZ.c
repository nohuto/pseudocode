/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1800B0F7C
 * Callers:
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x1800A0EF8 (--1-$numpunct@D@std@@MEAA@XZ.c)
 *     _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x1800B0D0D (_std--numpunct_char_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(void **a1)
{
  free(a1[2]);
  free(a1[4]);
  free(a1[5]);
}
