/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x1800895B0
 * Callers:
 *     RegSaveKeyExW @ 0x180008090 (RegSaveKeyExW.c)
 *     RegDeleteKeyExInternalW @ 0x18000DB20 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18000E070 (RegDeleteValueW.c)
 *     RegCreateKeyExInternalA @ 0x18000F4F0 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x18000F740 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000F9C0 (RegGetKeySecurity.c)
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x180026430 (RegOpenKeyExInternalA.c)
 *     RegQueryValueExA @ 0x1800269F0 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x180026F40 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x180027A30 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x180027F20 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     RegEnumKeyExA @ 0x180029C70 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x18002C9E0 (RegSetValueExW.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     RegQueryInfoKeyA @ 0x180070F40 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x1800762C0 (RegEnumValueA.c)
 *     RegSetValueExA @ 0x1800801E0 (RegSetValueExA.c)
 *     RegFlushKey @ 0x180080B90 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x180082120 (RegLoadKeyW.c)
 *     RegDeleteValueA @ 0x1800825F0 (RegDeleteValueA.c)
 *     RegUnLoadKeyW @ 0x180082BF0 (RegUnLoadKeyW.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x180092138 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800927A8 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x180093864 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x180093D54 (BaseRegEnumValueOld.c)
 *     BaseRegSetValueInternal @ 0x1800947AC (BaseRegSetValueInternal.c)
 *     RegLoadKeyA @ 0x1800D7260 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800D7420 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800D7530 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800D7C90 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800D8160 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800D82B0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800D83C0 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266C88 == 1 )
    return 1;
  if ( dword_180266C88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266C88 = 2 - (v1 != 0);
  return result;
}
