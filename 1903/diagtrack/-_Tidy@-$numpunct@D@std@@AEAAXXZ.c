/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1800A973C
 * Callers:
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x180095F4C (--1-$numpunct@D@std@@MEAA@XZ.c)
 *     _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x1800A94CD (_std--numpunct_char_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(void **a1)
{
  free(a1[2]);
  free(a1[4]);
  free(a1[5]);
}
