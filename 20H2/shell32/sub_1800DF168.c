/*
 * XREFs of sub_1800DF168 @ 0x1800DF168
 * Callers:
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800DF168(__int64 a1, VARIANTARG *a2)
{
  HRESULT result; // eax

  if ( !a2 )
    return -2147467261;
  result = VariantClear(a2);
  if ( result >= 0 )
  {
    result = 0;
    *(_OWORD *)&a2->vt = *(_OWORD *)a1;
    a2->pRecInfo = *(IRecordInfo **)(a1 + 16);
    *(_WORD *)a1 = 0;
  }
  return result;
}
