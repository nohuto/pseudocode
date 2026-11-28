/*
 * XREFs of ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x1801F3F6C
 * Callers:
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$3 @ 0x1801F34B3 (_std--_Locinfo--_Locinfo_--_1_--dtor$3.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$4 @ 0x1801F34C3 (_std--_Locinfo--_Locinfo_--_1_--dtor$4.c)
 *     ??1?$_Yarn@D@std@@QEAA@XZ @ 0x1801F3F60 (--1-$_Yarn@D@std@@QEAA@XZ.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x1801F4548 (--1_Locinfo@std@@QEAA@XZ.c)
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
