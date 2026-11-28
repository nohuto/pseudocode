/*
 * XREFs of CloseHandle_0 @ 0x1801071FD
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1800C8400 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18053A534 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x18053A968 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
