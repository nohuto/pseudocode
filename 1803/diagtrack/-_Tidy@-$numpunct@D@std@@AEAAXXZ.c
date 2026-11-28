/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x18009DF10
 * Callers:
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x18008EFE8 (--1-$numpunct@D@std@@MEAA@XZ.c)
 *     _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x18009DE35 (_std--numpunct_char_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(void **a1)
{
  free(a1[2]);
  free(a1[4]);
  free(a1[5]);
}
