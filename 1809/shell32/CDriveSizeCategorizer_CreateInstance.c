/*
 * XREFs of CDriveSizeCategorizer_CreateInstance @ 0x180218CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CDriveSizeCategorizer_CreateInstance()
{
  return CSizeCategorizer_CreateInstanceEx((struct _tagpropertykey *)&PKEY_Capacity);
}
