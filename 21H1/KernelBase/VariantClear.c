/*
 * XREFs of VariantClear @ 0x18010FE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall VariantClear(VARIANTARG *pvarg)
{
  pvarg->vt = 0;
  return -2147024770;
}
