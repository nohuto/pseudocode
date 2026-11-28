/*
 * XREFs of ?GetValue@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018B940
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
  if ( !dword_180369A7C )
    v3 = L"SystemSettings_Input_Mouse_Line";
  return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v3, a2, a3);
}
