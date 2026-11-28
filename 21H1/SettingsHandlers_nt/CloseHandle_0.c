/*
 * XREFs of CloseHandle_0 @ 0x180235D54
 * Callers:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1801C50F0 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
