/*
 * XREFs of ?get_Description@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801932B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::get_Description(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_ResetActionText",
           a2,
           a3);
}
