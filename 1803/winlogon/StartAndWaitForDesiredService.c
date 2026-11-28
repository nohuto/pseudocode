/*
 * XREFs of StartAndWaitForDesiredService @ 0x140060188
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400588F0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WaitForDesiredService @ 0x140060564 (WaitForDesiredService.c)
 */

__int64 __fastcall StartAndWaitForDesiredService(LPCWSTR lpServiceName, DWORD dwMilliseconds)
{
  int v2; // edi
  int v5; // eax
  DWORD v6; // ebx
  DWORD LastError; // eax
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  TokenHandle = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids);
    }
    v5 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
    if ( v5 < 0 )
      return RtlNtStatusToDosError(v5);
    RevertToSelf();
    v2 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids);
    }
  }
  v6 = WaitForDesiredService(lpServiceName, dwMilliseconds);
  if ( v2 )
  {
    if ( !SetThreadToken(0LL, TokenHandle) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x12u,
          (__int64)&WPP_e24da56f9de334935060f76621ccc52a_Traceguids,
          LastError);
      }
    }
    CloseHandle(TokenHandle);
  }
  return v6;
}
