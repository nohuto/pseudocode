/*
 * XREFs of sub_18050DB10 @ 0x18050DB10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050DB10(__int64 a1, VARIANTARG *a2, VARIANTARG *a3)
{
  HRESULT result; // eax

  VariantInit(a3);
  result = sub_18050D440(a1, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return -2147352573;
    }
    else
    {
      a3->vt = 3;
      a3->lVal = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1);
      return 0;
    }
  }
  return result;
}
