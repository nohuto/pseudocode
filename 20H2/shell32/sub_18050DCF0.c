/*
 * XREFs of sub_18050DCF0 @ 0x18050DCF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050DCF0(__int64 a1, VARIANTARG *a2, _QWORD *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = sub_18050D440(a1, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
      return -2147352573;
    else
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 280LL))(a1, a3);
  }
  return result;
}
