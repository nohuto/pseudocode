/*
 * XREFs of VariantInit @ 0x180084460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall VariantInit(VARIANTARG *pvarg)
{
  *(_OWORD *)&pvarg->vt = 0uLL;
  pvarg->pRecInfo = 0LL;
}
