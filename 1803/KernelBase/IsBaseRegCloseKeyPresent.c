/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18007B290
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18002E700 (RegOpenKeyExInternalA.c)
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x18002EC60 (LocalBaseRegEnumValue.c)
 *     RegQueryValueExA @ 0x18002F4C0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002FD00 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x180030F40 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegEnumKey @ 0x180031AB0 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180031E90 (LocalBaseRegQueryInfoKey.c)
 *     RegDeleteValueA @ 0x180055C30 (RegDeleteValueA.c)
 *     RegSetValueExA @ 0x180055CE0 (RegSetValueExA.c)
 *     RegFlushKey @ 0x180055EE0 (RegFlushKey.c)
 *     RegSetKeySecurity @ 0x180055FA0 (RegSetKeySecurity.c)
 *     RegCreateKeyExInternalA @ 0x180056470 (RegCreateKeyExInternalA.c)
 *     RegEnumValueA @ 0x1800566A0 (RegEnumValueA.c)
 *     RegQueryInfoKeyA @ 0x180056960 (RegQueryInfoKeyA.c)
 *     RegDeleteKeyExInternalW @ 0x180056D40 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180056E20 (RegDeleteValueW.c)
 *     RegGetKeySecurity @ 0x180056EC0 (RegGetKeySecurity.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 *     RegEnumKeyExA @ 0x180057570 (RegEnumKeyExA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegSetValue @ 0x18005788C (LocalBaseRegSetValue.c)
 *     DisablePredefinedHandleTableInternal @ 0x1800622C0 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x18006237C (ClosePredefinedHandle.c)
 *     RegLoadKeyW @ 0x180079F30 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x18007A320 (RegUnLoadKeyW.c)
 *     CleanupPredefinedHandles @ 0x1800C0D60 (CleanupPredefinedHandles.c)
 *     RegLoadKeyA @ 0x1800C1E60 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800C2000 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800C20F0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800C27B0 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800C2C40 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800C2D70 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800C2E60 (RegSaveKeyExA.c)
 *     RegSaveKeyExW @ 0x1800C3010 (RegSaveKeyExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DC68 == 1 )
    return 1;
  if ( dword_18023DC68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DC68 = 2 - (v1 != 0);
  return result;
}
