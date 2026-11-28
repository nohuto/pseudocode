/*
 * XREFs of CloseHandle_0 @ 0x1800DF931
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1804BC7E4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x1804BD54C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x1804BD960 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
