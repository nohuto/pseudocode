/*
 * XREFs of CDriveSizeCategorizer_CreateInstance @ 0x1801CFFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CDriveSizeCategorizer_CreateInstance()
{
  return CSizeCategorizer_CreateInstanceEx((struct _tagpropertykey *)&PKEY_Capacity);
}
