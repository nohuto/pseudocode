/*
 * XREFs of LUAIsUserUACAdmin @ 0x180234C10
 * Callers:
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x18009BDA4 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A0920 (-get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800A0FD0 (-HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventDat.c)
 *     ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800A1070 (-HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?get_IsApplicable@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A1190 (-get_IsApplicable@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800FF928 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180193928 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x1801BEA58 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     LUAGetUACPromptPolicy @ 0x180234D0C (LUAGetUACPromptPolicy.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x180234A08 (LUAIsElevatedToken.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180234B70 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 *     GetTokenInformation_0 @ 0x180239F48 (GetTokenInformation_0.c)
 *     OpenProcessToken_0 @ 0x18023A0E8 (OpenProcessToken_0.c)
 */

__int64 __fastcall LUAIsUserUACAdmin(BOOL *a1)
{
  HANDLE CurrentProcess; // rax
  NTSTATUS v3; // ebx
  BOOL v4; // eax
  void *v5; // rcx
  DWORD ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  void *TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v3 = LUAIsElevatedToken(TokenHandle, &ReturnLength, &TokenInformation);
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
