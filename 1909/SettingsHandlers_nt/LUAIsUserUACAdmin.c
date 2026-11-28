/*
 * XREFs of LUAIsUserUACAdmin @ 0x1800125AC
 * Callers:
 *     ?_isAdmin@DataModel@SystemSettings@@YAHXZ @ 0x1800708D0 (-_isAdmin@DataModel@SystemSettings@@YAHXZ.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180076584 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x180082820 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801017BC (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180105060 (-HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x180108628 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010A3D0 (-get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180145EBC (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     LUAGetUACPromptPolicy @ 0x18022F518 (LUAGetUACPromptPolicy.c)
 * Callees:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180012670 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 *     LUAIsElevatedToken @ 0x180012710 (LUAIsElevatedToken.c)
 *     GetTokenInformation_0 @ 0x18001A3DE (GetTokenInformation_0.c)
 *     OpenProcessToken_0 @ 0x18001A737 (OpenProcessToken_0.c)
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
