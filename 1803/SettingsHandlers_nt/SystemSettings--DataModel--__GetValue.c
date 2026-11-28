/*
 * XREFs of SystemSettings::DataModel::__GetValue @ 0x180039374
 * Callers:
 *     ?_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800392B8 (-_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800392EC (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FA7BC (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FA960 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::__GetValue(LPCWSTR pszValue, LPCWSTR pszSubKey, unsigned __int8 a3)
{
  bool v6; // zf
  int v7; // eax
  DWORD pcbData[6]; // [rsp+30h] [rbp-18h] BYREF
  int pvData; // [rsp+68h] [rbp+20h] BYREF

  pvData = 1;
  pcbData[0] = 4;
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, pszValue, 0LL, &pvData, pcbData)
    || (pvData = 1,
        pcbData[0] = 4,
        v6 = SHGetValueW(HKEY_LOCAL_MACHINE, pszSubKey, pszValue, 0LL, &pvData, pcbData) == 0,
        v7 = a3,
        v6) )
  {
    v7 = pvData;
  }
  return v7 != 0;
}
