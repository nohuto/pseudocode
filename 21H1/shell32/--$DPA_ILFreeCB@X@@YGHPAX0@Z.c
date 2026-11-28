/*
 * XREFs of ??$DPA_ILFreeCB@X@@YGHPAX0@Z @ 0x698F2C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DPA_ILFreeCB<void>(void *p, void *pData)
{
  CoTaskMemFree(p);
  return 1;
}
