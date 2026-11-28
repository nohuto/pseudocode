/*
 * XREFs of ?GetRuntimeClassName@CTargetFileRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18032C5E0
 * Callers:
 *     ?GetRuntimeClassName@CTargetFileRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5230 (-GetRuntimeClassName@CTargetFileRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequest::GetRuntimeClassName(CTargetFileRequest *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.TargetFileRequest", 0x32u, runtimeName);
}
