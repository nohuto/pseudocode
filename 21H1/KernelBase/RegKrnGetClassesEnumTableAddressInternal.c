/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x1800767A0
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     LocalBaseRegEnumKey @ 0x18002FAB0 (LocalBaseRegEnumKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B294 (BaseRegCloseKeyInternal.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, (PRTL_RUN_ONCE_INIT_FN)ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
