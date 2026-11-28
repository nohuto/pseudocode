/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18008A370
 * Callers:
 *     RegSaveKeyExW @ 0x180005D70 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x180007E60 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18000A580 (RegDeleteValueW.c)
 *     RegDeleteKeyExInternalW @ 0x18000D4C0 (RegDeleteKeyExInternalW.c)
 *     RegSetKeySecurity @ 0x18000DE00 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000E060 (RegGetKeySecurity.c)
 *     RegCreateKeyExInternalA @ 0x180010190 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18002ED60 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18002F6E0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180030720 (RegEnumKeyExW.c)
 *     RegQueryInfoKeyW @ 0x180030940 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180030C70 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x180030EA0 (LocalBaseRegEnumValue.c)
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x1800327E0 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800333F0 (LocalBaseRegQueryInfoKey.c)
 *     LocalBaseRegEnumKey @ 0x180033910 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     RegOpenKeyExInternalA @ 0x180034030 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExA @ 0x180034A00 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180036880 (RegSetValueExW.c)
 *     LocalBaseRegSetValue @ 0x180036ACC (LocalBaseRegSetValue.c)
 *     BaseRegCloseKeyInternal @ 0x18006D2B0 (BaseRegCloseKeyInternal.c)
 *     RegQueryInfoKeyA @ 0x180073AE0 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180074FE0 (RegEnumValueA.c)
 *     RegSetValueExA @ 0x18007F6F0 (RegSetValueExA.c)
 *     RegFlushKey @ 0x1800803F0 (RegFlushKey.c)
 *     RegUnLoadKeyW @ 0x180087FA0 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x180088B60 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800D64D0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800D6690 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800D67A0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800D6EB0 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800D7370 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800D74C0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800D75D0 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA08 == 1 )
    return 1;
  if ( dword_18026BA08 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA08 = 2 - (v1 != 0);
  return result;
}
