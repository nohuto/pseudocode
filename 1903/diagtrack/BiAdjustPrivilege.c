/*
 * XREFs of BiAdjustPrivilege @ 0x180288EC8
 * Callers:
 *     BiAcquirePrivilege @ 0x180288E24 (BiAcquirePrivilege.c)
 *     BiReleasePrivilege @ 0x180289028 (BiReleasePrivilege.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 */

__int64 __fastcall BiAdjustPrivilege(unsigned int a1, char a2, bool *a3)
{
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  DWORD v8; // eax
  HANDLE Handle[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  Handle[0] = (HANDLE)-1LL;
  if ( NtCurrentTeb()->IsImpersonating )
  {
    v6 = NtOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, 0x200u, Handle);
    if ( v6 >= 0 )
      goto LABEL_6;
    v7 = NtOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, 0x200u, Handle);
  }
  else
  {
    v7 = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, 0x200u, Handle);
  }
  v6 = v7;
LABEL_6:
  if ( v6 >= 0 )
  {
    Handle[1] = (HANDLE)a1;
    NewState.Privileges[0].Luid = (LUID)a1;
    v8 = 0;
    NewState.PrivilegeCount = 1;
    if ( a2 )
      v8 = 2;
    NewState.Privileges[0].Attributes = v8;
    v6 = NtAdjustPrivilegesToken(Handle[0], 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    if ( v6 == 262 )
      v6 = -1073741727;
    if ( v6 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
        *a3 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        *a3 = a2 != 0;
    }
    if ( Handle[0] != (HANDLE)-1LL )
      NtClose(Handle[0]);
  }
  return (unsigned int)v6;
}
