/*
 * XREFs of CloseHandle_0 @ 0x180019636
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180208038 (CoCreateCOMTaskServerObject.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1802083D0 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
