/*
 * XREFs of ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800E3650
 * Callers:
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E3350 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x1800E34D0 (-HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotifica.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E3B6C (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x1800E37FC (-SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        char a2)
{
  __int64 v2; // rbx
  bool v3; // zf
  HKEY v4; // rcx
  const WCHAR *v5; // rdx
  unsigned int v6; // eax
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v7; // rcx
  DWORD v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = 0;
  v2 = *((_QWORD *)this + 11);
  v3 = a2 == 0;
  v8 = 4;
  v4 = *(HKEY *)(v2 + 32);
  v5 = *(const WCHAR **)(v2 + 40);
  if ( !v3 )
  {
    if ( SHGetValueW(v4, v5, *(LPCWSTR *)(v2 + 56), 0LL, &pvData, &v8) )
    {
      if ( *(_DWORD *)(v2 + 24) == 1 )
      {
        pvData = 1000;
      }
      else if ( *(_DWORD *)(v2 + 24) == 2 )
      {
        pvData = 300;
      }
      else
      {
        v6 = pvData;
        if ( *(_DWORD *)(v2 + 24) == 3 )
          v6 = 500;
        pvData = v6;
      }
    }
    v5 = *(const WCHAR **)(v2 + 40);
    v4 = *(HKEY *)(v2 + 32);
  }
  SHSetValueW(v4, v5, *(LPCWSTR *)(v2 + 48), 4u, &pvData, 4u);
  SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
    v7,
    *(const unsigned __int16 **)(v2 + 48),
    pvData);
}
