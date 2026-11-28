/*
 * XREFs of wcscmp_0 @ 0x180091D17
 * Callers:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180004C48 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     QueryDosDeviceW @ 0x18002BF90 (QueryDosDeviceW.c)
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180034438 (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
