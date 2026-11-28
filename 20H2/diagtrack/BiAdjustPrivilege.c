/*
 * XREFs of BiAdjustPrivilege @ 0x1802A5A98
 * Callers:
 *     SiGetEspFromFirmware @ 0x1802A4F48 (SiGetEspFromFirmware.c)
 *     BiAcquirePrivilege @ 0x1802A59E4 (BiAcquirePrivilege.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     BiOpenEffectiveToken @ 0x1802A5B98 (BiOpenEffectiveToken.c)
 */

__int64 __fastcall BiAdjustPrivilege(unsigned int a1, char a2, bool *a3)
{
  NTSTATUS v6; // ebx
  DWORD v7; // eax
  bool v8; // al
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  TokenHandle[0] = (HANDLE)-1LL;
  v6 = BiOpenEffectiveToken(TokenHandle);
  if ( v6 >= 0 )
  {
    TokenHandle[1] = (HANDLE)a1;
    NewState.Privileges[0].Luid = (LUID)a1;
    v7 = 0;
    NewState.PrivilegeCount = 1;
    if ( a2 )
      v7 = 2;
    NewState.Privileges[0].Attributes = v7;
    v6 = NtAdjustPrivilegesToken(TokenHandle[0], 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    if ( v6 == 262 )
      v6 = -1073741727;
    if ( v6 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
        v8 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        v8 = a2 != 0;
      *a3 = v8;
    }
    if ( TokenHandle[0] != (HANDLE)-1LL )
      NtClose(TokenHandle[0]);
  }
  return (unsigned int)v6;
}
