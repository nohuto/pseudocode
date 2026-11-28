/*
 * XREFs of ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800ED610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007D8FC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800ED004 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ??$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_26cad52d00b42b52b92a839c277b834d_@@@Z @ 0x1800EE068 (--$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::SetValue(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        unsigned __int8 a2)
{
  int v2; // edi
  int v3; // ebx
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  int v6; // [rsp+20h] [rbp-68h]
  wchar_t Buffer[32]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a2;
  memset_0(Buffer, 0, sizeof(Buffer));
  v6 = v2;
  v3 = StringCchPrintfW(Buffer, 32LL, L"%s %d", L"SetInternetTime", v6);
  if ( v3 >= 0 )
  {
    if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (const WCHAR *)Buffer) >= 0 )
    {
      v3 = 0;
      Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      *((_BYTE *)Current + 208) = v2;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_26cad52d00b42b52b92a839c277b834d_>((char *)Current + 40);
    }
    else
    {
      v3 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
        (const char *)0x80004005LL);
    }
  }
  return (unsigned int)v3;
}
