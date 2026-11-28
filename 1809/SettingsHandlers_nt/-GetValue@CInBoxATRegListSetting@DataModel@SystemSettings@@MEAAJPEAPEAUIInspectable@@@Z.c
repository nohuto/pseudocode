/*
 * XREFs of ?GetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800CC850
 * Callers:
 *     ?GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180032630 (-GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CC024 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetValue(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  try
  {
    v4 = SystemSettings::DataModel::CInBoxATRegListSetting::EnsureInitialized(this);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = *((_QWORD *)this + 32) + 40LL * *((_QWORD *)this + 31);
      if ( *(_QWORD *)(v8 + 24) >= 8uLL )
        v8 = *(_QWORD *)v8;
      result = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a2);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        605LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)(unsigned int)v4);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           609LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           v6);
  }
  return result;
}
