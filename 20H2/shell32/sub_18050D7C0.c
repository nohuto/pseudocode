/*
 * XREFs of sub_18050D7C0 @ 0x18050D7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050D7C0(__int64 a1, VARIANTARG *a2, _QWORD *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = sub_18050D440(a1, a2);
  if ( result >= 0 )
    return a2->lVal != 0 ? 1 : -2147024809;
  return result;
}
