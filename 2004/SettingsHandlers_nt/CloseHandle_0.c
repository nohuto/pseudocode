/*
 * XREFs of CloseHandle_0 @ 0x1802375D4
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1801C6A00 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
