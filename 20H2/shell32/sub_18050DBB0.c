/*
 * XREFs of sub_18050DBB0 @ 0x18050DBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050D440 @ 0x18050D440 (sub_18050D440.c)
 */

HRESULT __fastcall sub_18050DBB0(__int64 a1, VARIANTARG *a2, VARIANTARG *a3)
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
      a3->lVal = 256;
      a3->vt = 3;
      return 0;
    }
  }
  return result;
}
