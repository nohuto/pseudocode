/*
 * XREFs of ?GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180185360
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005BA14 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x180184D84 (-GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDEN.c)
 */

__int64 __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::GetValue(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct IInspectable **a2,
        int a3)
{
  __int64 result; // rax
  struct IInspectable **v5; // r8
  wchar_t *v6; // rcx
  bool v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  result = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper((__int64)this, 6u, a3, &v7);
  if ( (int)result >= 0 )
  {
    v6 = (wchar_t *)L"SystemSettings_VirtualDesktops_TaskbarFilter_Off";
    if ( v7 )
      v6 = L"SystemSettings_VirtualDesktops_TaskbarFilter_On";
    return SystemSettings::DataModel::GetResourceStringValue(
             (SystemSettings::DataModel *)v6,
             (const unsigned __int16 *)a2,
             v5);
  }
  return result;
}
