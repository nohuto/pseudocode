/*
 * XREFs of sub_180557BE0 @ 0x180557BE0
 * Callers:
 *     sub_180255E24 @ 0x180255E24 (sub_180255E24.c)
 * Callees:
 *     sub_1800362C0 @ 0x1800362C0 (sub_1800362C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180557BE0(__int64 a1, DWORD a2, DWORD *a3)
{
  DWORD LastError; // ebx
  DWORD ReturnLength; // [rsp+30h] [rbp-40h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-38h] BYREF
  _LUID Luid; // [rsp+40h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) && (int)sub_1800362C0(0x28u, 1, &TokenHandle) >= 0 )
  {
    NewState.Privileges[0].Luid = Luid;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Attributes = a2;
    ReturnLength = 16;
    if ( AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength) && a3 )
      *a3 = PreviousState.Privileges[0].Attributes;
    LastError = GetLastError();
    CloseHandle(TokenHandle);
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}
