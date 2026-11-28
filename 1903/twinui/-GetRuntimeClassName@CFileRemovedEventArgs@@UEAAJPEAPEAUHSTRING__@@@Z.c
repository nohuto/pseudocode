/*
 * XREFs of ?GetRuntimeClassName@CFileRemovedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180317400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileRemovedEventArgs::GetRuntimeClassName(CFileRemovedEventArgs *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileRemovedEventArgs", 0x35u, runtimeName);
}
