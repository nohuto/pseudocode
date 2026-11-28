/*
 * XREFs of LUAGetUACPromptPolicy @ 0x180234D0C
 * Callers:
 *     ?get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180087F00 (-get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180146340 (-GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180147200 (-GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z @ 0x180234AB0 (-LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z.c)
 *     LUAIsUserUACAdmin @ 0x180234C10 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall LUAGetUACPromptPolicy(unsigned __int16 *a1, _DWORD *a2)
{
  int PromptSettingDWORD; // eax
  unsigned int v5; // esi
  const unsigned __int16 *v6; // rcx
  int v7; // ebp
  unsigned int v8; // ebx
  const wchar_t *v9; // rdx
  signed int v10; // eax
  unsigned int *v12; // [rsp+20h] [rbp-38h]
  unsigned int *v13; // [rsp+20h] [rbp-38h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF

  *(_DWORD *)a1 = 0;
  *a2 = 3;
  PromptSettingDWORD = LUApGetPromptSettingDWORD(
                         a1,
                         (const WCHAR *)L"EnableLUA",
                         1u,
                         (enum SETTINGFLAG *)&v15,
                         v12,
                         &v14);
  v5 = v14;
  if ( PromptSettingDWORD < 0 )
    v5 = 1;
  v7 = LUAIsUserUACAdmin((BOOL *)&v14);
  if ( v7 >= 0 )
  {
    v8 = v14;
    *(_DWORD *)a1 = v14;
    if ( v5 )
    {
      v9 = L"ConsentPromptBehaviorUser";
      if ( v8 )
        v9 = L"ConsentPromptBehaviorAdmin";
      if ( (int)LUApGetPromptSettingDWORD(v6, (const WCHAR *)v9, 5u, (enum SETTINGFLAG *)&v14, v13, &v15) < 0 || v14 )
        v10 = v8 != 0 ? 5 : 3;
      else
        v10 = v15;
      if ( v10 )
      {
        if ( v10 > 0 )
        {
          if ( v10 <= 4 )
          {
            *a2 = 3;
          }
          else if ( v10 == 5 )
          {
            *a2 = 3 - (v8 != 0);
          }
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    else
    {
      *a2 = 0;
    }
  }
  return (unsigned int)v7;
}
