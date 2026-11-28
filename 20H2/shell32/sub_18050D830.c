/*
 * XREFs of sub_18050D830 @ 0x18050D830
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050D830(__int64 a1, VARIANTARG *a2, _QWORD *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = sub_18050D440(a1, a2);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
