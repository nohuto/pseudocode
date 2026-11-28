/*
 * XREFs of ?GetValue@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B87E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseSetScrollPage::GetValue(
        SystemSettings::DataModel::CInputMouseSetScrollPage *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  wchar_t *v3; // rcx

  *a2 = 0LL;
  v3 = L"SystemSettings_Input_Mouse_Page";
  if ( !dword_180467D4C )
    v3 = L"SystemSettings_Input_Mouse_Line";
  return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v3, a2, a3);
}
