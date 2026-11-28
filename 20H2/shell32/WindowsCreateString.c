/*
 * XREFs of WindowsCreateString @ 0x1801137DB
 * Callers:
 *     sub_1801BC18C @ 0x1801BC18C (sub_1801BC18C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsCreateString(PCNZWCH sourceString, UINT32 length, HSTRING *string)
{
  return __imp_WindowsCreateString(sourceString, length, string);
}
