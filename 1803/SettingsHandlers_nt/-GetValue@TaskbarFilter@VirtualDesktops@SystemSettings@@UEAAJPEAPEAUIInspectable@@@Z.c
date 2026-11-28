/*
 * XREFs of ?GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E22F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x1801E2338 (-GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDEN.c)
 */

__int64 __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::GetValue(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct IInspectable **a2,
        __int64 a3)
{
  __int64 result; // rax
  struct IInspectable **v5; // r8
  wchar_t *v6; // rcx
  char v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  result = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper(this, 6LL, a3, &v7);
  if ( (int)result >= 0 )
  {
    v6 = L"SystemSettings_VirtualDesktops_TaskbarFilter_On";
    if ( !v7 )
      v6 = L"SystemSettings_VirtualDesktops_TaskbarFilter_Off";
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v6, a2, v5);
  }
  return result;
}
