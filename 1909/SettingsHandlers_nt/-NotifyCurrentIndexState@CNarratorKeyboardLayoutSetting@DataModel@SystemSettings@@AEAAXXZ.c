/*
 * XREFs of ?NotifyCurrentIndexState@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180042C34
 * Callers:
 *     ?GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180042390 (-GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180043920 (-SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType_&_::_Notify__lambda_ecaf91f02f7d3d33108fb4169de4f364___ @ 0x18003E3F8 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--NarratorKeyboardLayo.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorKeyboardLayoutSetting::NotifyCurrentIndexState(
        SystemSettings::DataModel::CNarratorKeyboardLayoutSetting *this)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 31);
  if ( v1 >= 2 || (v2 = 0LL, dword_1803676A0[10 * v1]) )
    v2 = 1LL;
  v3 = v2;
  v4 = &v3;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType___::_Notify__lambda_ecaf91f02f7d3d33108fb4169de4f364___(
    (PSRWLOCK)v2,
    &v4);
}
