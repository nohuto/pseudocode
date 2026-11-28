/*
 * XREFs of ?GetRuntimeClassName@CUpdateFilesResult@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18030FAF0
 * Callers:
 *     ?GetRuntimeClassName@CUpdateFilesResult@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3FB0 (-GetRuntimeClassName@CUpdateFilesResult@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUpdateFilesResult::GetRuntimeClassName(CUpdateFilesResult *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.UpdateFilesResult", 0x29u, a2);
}
