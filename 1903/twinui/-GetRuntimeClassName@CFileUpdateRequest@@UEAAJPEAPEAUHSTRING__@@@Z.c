/*
 * XREFs of ?GetRuntimeClassName@CFileUpdateRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18032F3B0
 * Callers:
 *     ?GetRuntimeClassName@CFileUpdateRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D52D0 (-GetRuntimeClassName@CFileUpdateRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileUpdateRequest@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D52E0 (-GetRuntimeClassName@CFileUpdateRequest@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequest::GetRuntimeClassName(CFileUpdateRequest *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Provider.FileUpdateRequest", 0x2Au, runtimeName);
}
