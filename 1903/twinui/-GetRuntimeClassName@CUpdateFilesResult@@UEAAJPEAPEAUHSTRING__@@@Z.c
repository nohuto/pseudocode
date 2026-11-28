/*
 * XREFs of ?GetRuntimeClassName@CUpdateFilesResult@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18033FE40
 * Callers:
 *     ?GetRuntimeClassName@CUpdateFilesResult@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5750 (-GetRuntimeClassName@CUpdateFilesResult@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUpdateFilesResult::GetRuntimeClassName(CUpdateFilesResult *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.UpdateFilesResult", 0x29u, runtimeName);
}
