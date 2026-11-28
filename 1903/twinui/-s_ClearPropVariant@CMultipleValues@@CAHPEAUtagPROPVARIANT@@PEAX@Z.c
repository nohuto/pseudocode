/*
 * XREFs of ?s_ClearPropVariant@CMultipleValues@@CAHPEAUtagPROPVARIANT@@PEAX@Z @ 0x18031FDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultipleValues::s_ClearPropVariant(tagPROPVARIANT *ppropvar, void *__formal)
{
  PropVariantClear(ppropvar);
  return 1LL;
}
