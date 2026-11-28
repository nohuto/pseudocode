/*
 * XREFs of sub_18050D4D0 @ 0x18050D4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050D4D0(__int64 a1, VARIANTARG *a2)
{
  HRESULT result; // eax

  result = sub_18050D440(a1, a2);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
