/*
 * XREFs of CloseHandle_0 @ 0x18001A13C
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1801DBF50 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
