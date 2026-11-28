/*
 * XREFs of ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005F240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180060A44 (-Execute@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataMo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2101c_29409127@@@details@wil@@QEAA_NXZ @ 0x180060DEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2101c_29409127@@@detail.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E05A8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::WindowsSpeechRecognitionEnabled::SetValue(
        SystemSettings::DataModel::WindowsSpeechRecognitionEnabled *this,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h]
  const wchar_t *v12; // [rsp+30h] [rbp-D0h]
  const wchar_t *v13; // [rsp+38h] [rbp-C8h]
  wchar_t *v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+50h] [rbp-B0h]
  wchar_t Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v3 = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2101c_29409127>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2101c_29409127>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v4) = v3;
    v5 = SetRunningState(5LL, v4, 0LL);
    if ( v5 < 0 )
    {
      v6 = 1170LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    memset_0(Buffer, 0, 0x208uLL);
    v5 = StringCchPrintfW(Buffer, 260LL, L"SetSpeechRecognitionRunningState %d", v3);
    if ( v5 < 0 )
    {
      v6 = 1186LL;
      goto LABEL_4;
    }
    v9 = 112;
    memset_0(&v10, 0, 0x6CuLL);
    v11 = 0LL;
    v12 = L"runas";
    v10 = 1792;
    v13 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v14 = Buffer;
    v15 = 1;
    v8 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute((SystemSettings::AdminLauncher::Client *)&v9);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
        (const char *)(unsigned int)v8);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  return 0LL;
}
