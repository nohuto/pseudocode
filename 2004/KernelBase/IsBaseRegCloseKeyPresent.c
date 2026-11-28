/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18008F058
 * Callers:
 *     RegSetValueExW @ 0x18002B340 (RegSetValueExW.c)
 *     LocalBaseRegSetValue @ 0x18002B5AC (LocalBaseRegSetValue.c)
 *     RegCreateKeyExInternalW @ 0x18002B7F0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18002CC10 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002CF50 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002D450 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002DC10 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x18002DE20 (LocalBaseRegEnumValue.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002ECC0 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x18002F280 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegEnumKey @ 0x18002FEC0 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180030290 (LocalBaseRegQueryInfoKey.c)
 *     RegOpenKeyExInternalA @ 0x180030A50 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExA @ 0x180031F70 (RegEnumKeyExA.c)
 *     RegDeleteValueW @ 0x1800350F0 (RegDeleteValueW.c)
 *     RegCreateKeyExInternalA @ 0x180065410 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x180065D30 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180065F90 (RegGetKeySecurity.c)
 *     BaseRegCloseKeyInternal @ 0x18006B854 (BaseRegCloseKeyInternal.c)
 *     RegDeleteKeyExInternalW @ 0x18006C880 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x180072F50 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180075810 (RegEnumValueA.c)
 *     RegFlushKey @ 0x18007BCB0 (RegFlushKey.c)
 *     RegSetValueExA @ 0x18007DCB0 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x18007F6A0 (RegDeleteValueA.c)
 *     RegSaveKeyExW @ 0x180086B40 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18008D500 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x18008DF40 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800DC830 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800DC9F0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800DCB00 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800DD230 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800DD700 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800DD850 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800DD960 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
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
