/*
 * XREFs of wcscmp @ 0x18012D8B3
 * Callers:
 *     sub_18005E99C @ 0x18005E99C (sub_18005E99C.c)
 *     sub_1801EBCE4 @ 0x1801EBCE4 (sub_1801EBCE4.c)
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 *     sub_18021DEA4 @ 0x18021DEA4 (sub_18021DEA4.c)
 *     sub_18025DFC0 @ 0x18025DFC0 (sub_18025DFC0.c)
 *     sub_1802AD9B0 @ 0x1802AD9B0 (sub_1802AD9B0.c)
 *     sub_1804B6BF8 @ 0x1804B6BF8 (sub_1804B6BF8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp(const wchar_t *String1, const wchar_t *String2)
{
  return __imp_wcscmp(String1, String2);
}
