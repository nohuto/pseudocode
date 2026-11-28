/*
 * XREFs of ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C18A8
 * Callers:
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C1C40 (-GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C2000 (-GetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C28A0 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x1800C1AC8 (-GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_.c)
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C232C (-MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2024 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::EnsureInitialized(
        SystemSettings::DataModel::CInBoxATRegListSetting *this)
{
  int Options; // eax
  unsigned int v3; // edi
  int CurrentIndexFromRegistryOrDefault; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 240) )
    return 0LL;
  *((_BYTE *)this + 240) = 1;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(*((_QWORD *)this + 11) + 72LL));
  Options = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptions(this);
  v3 = Options;
  if ( Options < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      505LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)(unsigned int)Options);
    return v3;
  }
  CurrentIndexFromRegistryOrDefault = SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
                                        this,
                                        (unsigned __int64 *)this + 31);
  v6 = CurrentIndexFromRegistryOrDefault;
  if ( CurrentIndexFromRegistryOrDefault >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    506LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
    (const char *)(unsigned int)CurrentIndexFromRegistryOrDefault);
  return v6;
}
