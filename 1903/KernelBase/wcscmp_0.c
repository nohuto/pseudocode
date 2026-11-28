/*
 * XREFs of wcscmp_0 @ 0x180090E97
 * Callers:
 *     QueryDosDeviceW @ 0x18002FBD0 (QueryDosDeviceW.c)
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180043448 (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180090A20 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
