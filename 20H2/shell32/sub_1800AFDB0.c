/*
 * XREFs of sub_1800AFDB0 @ 0x1800AFDB0
 * Callers:
 *     sub_1800AFC70 @ 0x1800AFC70 (sub_1800AFC70.c)
 *     sub_180133260 @ 0x180133260 (sub_180133260.c)
 *     sub_180133270 @ 0x180133270 (sub_180133270.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800AFDB0(_QWORD *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 (__fastcall ***v7)(_QWORD, const IID *, void **); // rcx

  result = QISearch(a1, &stru_18059A750, a2, a3);
  if ( result < 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[4];
    if ( v7 )
      return (**v7)(v7, a2, a3);
  }
  return result;
}
