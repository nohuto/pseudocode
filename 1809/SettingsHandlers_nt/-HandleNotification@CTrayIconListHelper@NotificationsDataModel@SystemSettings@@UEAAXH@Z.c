/*
 * XREFs of ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z @ 0x1800FF480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b___ @ 0x1800FD91C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--NotificationsDataModel--TrayScaInfo_.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800FF0C8 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1800FF208 (-GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV-$CCoSim.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  int TrayItems; // eax
  unsigned __int64 v3; // r8
  int v4; // eax
  _QWORD *v5; // rbx
  _QWORD *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v8; // [rsp+50h] [rbp+18h] BYREF
  _QWORD *v9; // [rsp+58h] [rbp+20h] BYREF

  v6[1] = (_QWORD *)-2LL;
  TrayItems = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems((__int64)this, &v9);
  if ( TrayItems >= 0 )
  {
    v8 = 0LL;
    v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
           v9,
           v3,
           (__int64 *)&v8);
    v5 = v8;
    if ( v4 >= 0 )
    {
      v9 = v8;
      v6[0] = &v9;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b___(
        (__int64)this - 168,
        v6);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        451LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)v4);
    }
    if ( v5 )
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      445LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)TrayItems);
  }
}
