/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x180002380
 * Callers:
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     BaseRegCloseKeyInternal @ 0x1800721A4 (BaseRegCloseKeyInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800B4A04 (BaseRegEnumKeyOld.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
