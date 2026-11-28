/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x18019BCC0
 * Callers:
 *     ??1?$_Tidy_guard@V?$numpunct@D@std@@@std@@QEAA@XZ @ 0x18018F004 (--1-$_Tidy_guard@V-$numpunct@D@std@@@std@@QEAA@XZ.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x18018F064 (--1-$numpunct@D@std@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(void **a1)
{
  free(a1[2]);
  free(a1[4]);
  free(a1[5]);
}
