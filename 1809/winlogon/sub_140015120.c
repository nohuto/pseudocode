/*
 * XREFs of sub_140015120 @ 0x140015120
 * Callers:
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_1400150D4 @ 0x1400150D4 (sub_1400150D4.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140079744 @ 0x140079744 (sub_140079744.c)
 */

__int64 __fastcall sub_140015120(BOOLEAN a1)
{
  bool v2; // di
  NTSTATUS v3; // ebx
  DWORD v4; // eax
  NTSTATUS v5; // ebx
  BOOLEAN pHiberboot[7]; // [rsp+31h] [rbp-57h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-50h] BYREF
  __int64 v9; // [rsp+40h] [rbp-48h]
  ULONG ReturnLength; // [rsp+48h] [rbp-40h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+50h] [rbp-38h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+60h] [rbp-28h] BYREF

  v2 = 0;
  pHiberboot[0] = 0;
  TokenHandle = 0LL;
  v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  if ( v3 >= 0 )
  {
    v9 = 19LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = (LUID)19LL;
    NewState.Privileges[0].Attributes = 2;
    v3 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle);
    if ( v3 == 262 )
    {
      v3 = -1073741727;
    }
    else
    {
      if ( v3 < 0 )
        goto LABEL_15;
      if ( PreviousState.PrivilegeCount )
        v2 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        v2 = 1;
    }
  }
  if ( v3 >= 0 )
  {
    v4 = CheckForHiberboot(pHiberboot, a1);
    if ( v4 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 78LL, &unk_14008B430, v4);
      }
    }
  }
LABEL_15:
  if ( !v2 )
  {
    TokenHandle = 0LL;
    v5 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
    if ( v5 >= 0
      && (v9 = 19LL,
          NewState.PrivilegeCount = 1,
          NewState.Privileges[0].Luid = (LUID)19LL,
          NewState.Privileges[0].Attributes = 0,
          v5 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength),
          NtClose(TokenHandle),
          v5 == 262) )
    {
      v5 = -1073741727;
    }
    else if ( v5 >= 0 )
    {
      return pHiberboot[0];
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 79LL, &unk_14008B430, (unsigned int)v5);
    }
  }
  return pHiberboot[0];
}
