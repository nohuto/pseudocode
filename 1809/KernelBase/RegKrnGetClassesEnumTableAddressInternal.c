/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x18002AAE0
 * Callers:
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     BaseRegEnumKeyOld @ 0x180093864 (BaseRegEnumKeyOld.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
