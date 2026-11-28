/*
 * XREFs of wcscmp_0 @ 0x180091667
 * Callers:
 *     QueryDosDeviceW @ 0x18002FDB0 (QueryDosDeviceW.c)
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x1800438C8 (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180091140 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
