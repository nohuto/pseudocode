/*
 * XREFs of ?GetRuntimeClassName@CFileExtensionVector@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803EE6D0
 * Callers:
 *     ?GetRuntimeClassName@CFileExtensionVector@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7CC0 (-GetRuntimeClassName@CFileExtensionVector@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileExtensionVector::GetRuntimeClassName(CFileExtensionVector *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.FileExtensionVector", 0x2Bu, runtimeName);
}
