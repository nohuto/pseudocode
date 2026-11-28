/*
 * XREFs of ZwQueryValueKey @ 0x1C000F251
 * Callers:
 *     sub_1C00464E0 @ 0x1C00464E0 (sub_1C00464E0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwQueryValueKey(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  return __imp_ZwQueryValueKey(
           KeyHandle,
           ValueName,
           KeyValueInformationClass,
           KeyValueInformation,
           Length,
           ResultLength);
}
