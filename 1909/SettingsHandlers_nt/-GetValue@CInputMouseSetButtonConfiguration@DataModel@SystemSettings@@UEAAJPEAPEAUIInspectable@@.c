/*
 * XREFs of ?GetValue@CInputMouseSetButtonConfiguration@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018C750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseSetButtonConfiguration::GetValue(
        SystemSettings::DataModel::CInputMouseSetButtonConfiguration *this,
        struct IInspectable **a2)
{
  int SystemMetrics; // eax
  struct IInspectable **v4; // r8
  wchar_t *v5; // rcx

  *a2 = 0LL;
  SystemMetrics = GetSystemMetrics(23);
  v5 = L"SystemSettings_Input_Mouse_Right";
  if ( SystemMetrics <= 0 )
    v5 = L"SystemSettings_Input_Mouse_Left";
  return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v5, a2, v4);
}
