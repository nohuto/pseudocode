/*
 * XREFs of ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801E9014
 * Callers:
 *     ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E8DE0 (-Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9080 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B2D2C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  DWORD pdwValue; // [rsp+48h] [rbp+10h] BYREF

  v7 = HIDWORD(this);
  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TestHooks",
              (const WCHAR *)L"TestRetailDemoSupported",
              a4,
              &v6) >= 0
    || SLGetWindowsInformationDWORD(L"RetailDemo.License-RetailDemoAllowed", &pdwValue) < 0 )
  {
    v4 = v6;
  }
  else
  {
    v4 = pdwValue != 0;
  }
  return v4 != 0;
}
