/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18008AC50
 * Callers:
 *     RegSaveKeyExW @ 0x180005D70 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x180007E50 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18000A570 (RegDeleteValueW.c)
 *     RegDeleteKeyExInternalW @ 0x18000D4B0 (RegDeleteKeyExInternalW.c)
 *     RegSetKeySecurity @ 0x18000DDF0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000E050 (RegGetKeySecurity.c)
 *     RegCreateKeyExInternalA @ 0x180010180 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18002EF40 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18002F8C0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180030900 (RegEnumKeyExW.c)
 *     RegQueryInfoKeyW @ 0x180030B20 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180030E50 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x180031080 (LocalBaseRegEnumValue.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800323F0 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x1800329C0 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800335D0 (LocalBaseRegQueryInfoKey.c)
 *     LocalBaseRegEnumKey @ 0x180033AF0 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     RegOpenKeyExInternalA @ 0x180034210 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExA @ 0x180034BE0 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180036A60 (RegSetValueExW.c)
 *     LocalBaseRegSetValue @ 0x180036CAC (LocalBaseRegSetValue.c)
 *     BaseRegCloseKeyInternal @ 0x18006DC90 (BaseRegCloseKeyInternal.c)
 *     RegQueryInfoKeyA @ 0x180074420 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180075920 (RegEnumValueA.c)
 *     RegSetValueExA @ 0x180080050 (RegSetValueExA.c)
 *     RegFlushKey @ 0x180080D50 (RegFlushKey.c)
 *     RegUnLoadKeyW @ 0x180088880 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x180089440 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800D5FB0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800D6170 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800D6280 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800D6990 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800D6E50 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800D6FA0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800D70B0 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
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
