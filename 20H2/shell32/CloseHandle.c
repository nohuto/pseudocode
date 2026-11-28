/*
 * XREFs of CloseHandle @ 0x180112D03
 * Callers:
 *     sub_1800957E0 @ 0x1800957E0 (sub_1800957E0.c)
 *     sub_18011EAFC @ 0x18011EAFC (sub_18011EAFC.c)
 *     sub_18011EBA0 @ 0x18011EBA0 (sub_18011EBA0.c)
 *     sub_18011EC44 @ 0x18011EC44 (sub_18011EC44.c)
 *     unknown_libname_857 @ 0x18011FA1C (unknown_libname_857.c)
 *     sub_180120230 @ 0x180120230 (sub_180120230.c)
 *     sub_1801DB8F8 @ 0x1801DB8F8 (sub_1801DB8F8.c)
 *     unknown_libname_859 @ 0x1801DCEC0 (unknown_libname_859.c)
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 *     sub_180565E34 @ 0x180565E34 (sub_180565E34.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle(HANDLE hObject)
{
  return __imp_CloseHandle(hObject);
}
