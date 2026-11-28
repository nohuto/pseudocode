/*
 * XREFs of CloseHandle_0 @ 0x180019CDC
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180209560 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
