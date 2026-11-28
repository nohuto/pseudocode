/*
 * XREFs of sub_180362730 @ 0x180362730
 * Callers:
 *     sub_1801336F0 @ 0x1801336F0 (sub_1801336F0.c)
 *     sub_180133700 @ 0x180133700 (sub_180133700.c)
 *     sub_180133710 @ 0x180133710 (sub_180133710.c)
 *     sub_180133720 @ 0x180133720 (sub_180133720.c)
 *     sub_180133730 @ 0x180133730 (sub_180133730.c)
 *     sub_180133740 @ 0x180133740 (sub_180133740.c)
 *     sub_180133750 @ 0x180133750 (sub_180133750.c)
 *     sub_180133760 @ 0x180133760 (sub_180133760.c)
 *     sub_180133770 @ 0x180133770 (sub_180133770.c)
 *     sub_18035B6B0 @ 0x18035B6B0 (sub_18035B6B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180362730(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(a1, &stru_1805D6200, a2, a3);
  if ( result < 0 )
  {
    v7 = 0x46E7BE8826FDC864LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x46E7BE8826FDC864LL )
      v7 = 0x2E16A58E2D033592LL - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
      return 0;
    }
  }
  return result;
}
