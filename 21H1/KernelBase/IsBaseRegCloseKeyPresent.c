/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18008EA68
 * Callers:
 *     RegSetValueExW @ 0x18002AF30 (RegSetValueExW.c)
 *     LocalBaseRegSetValue @ 0x18002B19C (LocalBaseRegSetValue.c)
 *     RegCreateKeyExInternalW @ 0x18002B3E0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18002C800 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002CB40 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002D040 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002D800 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x18002DA10 (LocalBaseRegEnumValue.c)
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002E8B0 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x18002EE70 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegEnumKey @ 0x18002FAB0 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x18002FE80 (LocalBaseRegQueryInfoKey.c)
 *     RegOpenKeyExInternalA @ 0x180030640 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExA @ 0x180031B60 (RegEnumKeyExA.c)
 *     RegDeleteValueW @ 0x180034CE0 (RegDeleteValueW.c)
 *     RegCreateKeyExInternalA @ 0x180064E50 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x180065770 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x1800659D0 (RegGetKeySecurity.c)
 *     BaseRegCloseKeyInternal @ 0x18006B294 (BaseRegCloseKeyInternal.c)
 *     RegDeleteKeyExInternalW @ 0x18006C2C0 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x180072990 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180075210 (RegEnumValueA.c)
 *     RegFlushKey @ 0x18007B6B0 (RegFlushKey.c)
 *     RegSetValueExA @ 0x18007D6B0 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x18007F120 (RegDeleteValueA.c)
 *     RegSaveKeyExW @ 0x180086550 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18008CF10 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x18008D950 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800DC810 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800DC9D0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800DCAE0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800DD210 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800DD6E0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800DD830 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800DD940 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char __fastcall IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BA48 == 1 )
    return 1;
  if ( dword_18028BA48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BA48 = 2 - (v1 != 0);
  return result;
}
