/*
 * XREFs of LUAIsUserUACAdmin @ 0x1800122AC
 * Callers:
 *     ??0_Init@CLanguageSettings@@QEAA@XZ @ 0x180017CBC (--0_Init@CLanguageSettings@@QEAA@XZ.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060718 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x18006B3E0 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     ?RequestFeaturesInstallation_CustomHandler@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@@Z @ 0x18007528C (-RequestFeaturesInstallation_CustomHandler@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VC.c)
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D8734 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800DBE90 (-HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF1B4 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0DF0 (-get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180151DB8 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x180230924 (-GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z.c)
 *     LUAGetUACPromptPolicy @ 0x1802674D8 (LUAGetUACPromptPolicy.c)
 * Callees:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180012358 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 *     LUAIsElevatedToken @ 0x1800123E8 (LUAIsElevatedToken.c)
 *     OpenProcessToken_0 @ 0x18001993A (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x180019940 (GetTokenInformation_0.c)
 */

__int64 __fastcall LUAIsUserUACAdmin(_DWORD *a1)
{
  HANDLE CurrentProcess; // rax
  int v3; // ebx
  int v4; // eax
  void *v5; // rcx
  DWORD ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  void *TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v3 = LUAIsElevatedToken(TokenHandle);
    if ( v3 >= 0 )
    {
      if ( ReturnLength )
      {
        *a1 = _LUAIsTokenAdmin(TokenHandle);
      }
      else
      {
        ReturnLength = 8;
        if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength)
          && TokenInformation )
        {
          v4 = _LUAIsTokenAdmin(TokenInformation);
          v5 = TokenInformation;
          *a1 = v4;
          CloseHandle(v5);
        }
      }
    }
    CloseHandle(TokenHandle);
  }
  else if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    return GetLastError();
  }
  return (unsigned int)v3;
}
