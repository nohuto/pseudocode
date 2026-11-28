/*
 * XREFs of sub_18050D6F0 @ 0x18050D6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050D6F0(__int64 a1, __int64 a2, VARIANTARG *a3)
{
  HRESULT result; // eax

  result = sub_18050D440(a1, a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
