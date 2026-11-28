/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x180076820
 * Callers:
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     LocalBaseRegEnumKey @ 0x180033910 (LocalBaseRegEnumKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D2B0 (BaseRegCloseKeyInternal.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, (PRTL_RUN_ONCE_INIT_FN)ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
