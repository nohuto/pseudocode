/*
 * XREFs of sub_1800D8E80 @ 0x1800D8E80
 * Callers:
 *     sub_1800D8D50 @ 0x1800D8D50 (sub_1800D8D50.c)
 *     sub_1801370E0 @ 0x1801370E0 (sub_1801370E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800D8E80(_QWORD *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, const IID *, void **); // rcx

  result = QISearch(a1, &stru_1805A3AD0, a2, a3);
  if ( result < 0 )
  {
    v7 = 3LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 3LL )
      v7 = 0x46000000000000C0LL - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[3];
      if ( v8 )
        return (**v8)(v8, a2, a3);
    }
  }
  return result;
}
