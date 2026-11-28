/*
 * XREFs of WindowsDuplicateString @ 0x1801137AB
 * Callers:
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsDuplicateString(HSTRING string, HSTRING *newString)
{
  return __imp_WindowsDuplicateString(string, newString);
}
