/*
 * XREFs of ?GetProperty@InstalledVoicesDescription@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CB0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800175D0 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005BA14 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::InstalledVoicesDescription::GetProperty(
        SystemSettings::Speech::InstalledVoicesDescription *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable **v7; // r8
  int ResourceStringValue; // ebx
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  struct IInspectable **v12; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"InstalledVoicesDescription", -1, 0) == 2 )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Speech_InstalledVoices_Description",
                            (const unsigned __int16 *)a3,
                            v7);
    if ( ResourceStringValue < 0 )
    {
      v9 = 38LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\installedvoicescollection.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"InstalledVoicesSubDescription", -1, 0) == 2 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Speech_InstalledVoices_SubDescription",
                              (const unsigned __int16 *)a3,
                              v12);
      if ( ResourceStringValue < 0 )
      {
        v9 = 42LL;
        goto LABEL_4;
      }
    }
    else
    {
      ResourceStringValue = SystemSettings::DataModel::CSettingBase::GetValue(this, a2, a3);
      if ( ResourceStringValue < 0 )
      {
        v9 = 46LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
