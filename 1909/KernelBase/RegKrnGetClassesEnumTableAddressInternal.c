/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x180077160
 * Callers:
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     LocalBaseRegEnumKey @ 0x180033AF0 (LocalBaseRegEnumKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DC90 (BaseRegCloseKeyInternal.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, (PRTL_RUN_ONCE_INIT_FN)ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
