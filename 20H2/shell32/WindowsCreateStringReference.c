/*
 * XREFs of WindowsCreateStringReference @ 0x18011331F
 * Callers:
 *     sub_1801DCC68 @ 0x1801DCC68 (sub_1801DCC68.c)
 *     sub_1801DCCA4 @ 0x1801DCCA4 (sub_1801DCCA4.c)
 *     sub_1801DF3A0 @ 0x1801DF3A0 (sub_1801DF3A0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsCreateStringReference(
        PCWSTR sourceString,
        UINT32 length,
        HSTRING_HEADER *hstringHeader,
        HSTRING *string)
{
  return __imp_WindowsCreateStringReference(sourceString, length, hstringHeader, string);
}
