/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x180095EC8
 * Callers:
 *     RegOpenKeyExInternalA @ 0x1800301C0 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x180031550 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180031890 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180031F30 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x180032800 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180033700 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
 *     RegSetValueExA @ 0x180061D10 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x180062120 (RegDeleteValueA.c)
 *     RegCreateKeyExInternalA @ 0x1800624A0 (RegCreateKeyExInternalA.c)
 *     RegFlushKey @ 0x180062700 (RegFlushKey.c)
 *     RegSetKeySecurity @ 0x1800627C0 (RegSetKeySecurity.c)
 *     RegEnumValueA @ 0x180062A40 (RegEnumValueA.c)
 *     RegQueryInfoKeyA @ 0x180063310 (RegQueryInfoKeyA.c)
 *     RegGetKeySecurity @ 0x180063A10 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x180063D30 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180063EB0 (RegDeleteValueW.c)
 *     RegEnumKeyExA @ 0x1800640C0 (RegEnumKeyExA.c)
 *     BaseRegCloseKeyInternal @ 0x1800721A4 (BaseRegCloseKeyInternal.c)
 *     RegSaveKeyExW @ 0x18008DC50 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x180094520 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x180094F20 (RegLoadKeyW.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800B32E0 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800B3950 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800B4A04 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800B4EFC (BaseRegEnumValueOld.c)
 *     BaseRegSetValueInternal @ 0x1800B5950 (BaseRegSetValueInternal.c)
 *     RegLoadKeyA @ 0x1800FF160 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800FF320 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800FF430 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800FFB60 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x180100030 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x180100180 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180100290 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7A88 == 1 )
    return 1;
  if ( dword_1802B7A88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7A88 = 2 - (v1 != 0);
  return result;
}
