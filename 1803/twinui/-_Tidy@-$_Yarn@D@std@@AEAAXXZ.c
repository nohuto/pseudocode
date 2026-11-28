/*
 * XREFs of ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x1801A4DD0
 * Callers:
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$3 @ 0x1801A4A86 (_std--_Locinfo--_Locinfo_--_1_--dtor$3.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$4 @ 0x1801A4A96 (_std--_Locinfo--_Locinfo_--_1_--dtor$4.c)
 *     ??1?$_Yarn@D@std@@QEAA@XZ @ 0x1801A4DC8 (--1-$_Yarn@D@std@@QEAA@XZ.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x1801A50D8 (--1_Locinfo@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Yarn<char>::_Tidy(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    free(v2);
  *a1 = 0LL;
}
