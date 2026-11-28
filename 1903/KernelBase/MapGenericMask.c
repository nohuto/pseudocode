/*
 * XREFs of MapGenericMask @ 0x180078C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall MapGenericMask(PDWORD AccessMask, PGENERIC_MAPPING GenericMapping)
{
  RtlMapGenericMask(AccessMask, GenericMapping);
}
