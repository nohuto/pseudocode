/*
 * XREFs of sub_140074170 @ 0x140074170
 * Callers:
 *     sub_140075814 @ 0x140075814 (sub_140075814.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140073E1C @ 0x140073E1C (sub_140073E1C.c)
 */

__int64 __fastcall sub_140074170(HANDLE ExistingTokenHandle)
{
  DWORD LastError; // eax
  unsigned int v3; // ebx
  BOOL IsMember; // [rsp+20h] [rbp-29h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-21h] BYREF
  DWORD cbSid[4]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pSid[80]; // [rsp+40h] [rbp-9h] BYREF

  IsMember = 0;
  DuplicateTokenHandle = 0LL;
  sub_140073E1C(&DuplicateTokenHandle);
  if ( DuplicateToken(ExistingTokenHandle, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid[0] = 68;
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, cbSid) )
    {
      if ( !CheckTokenMembership(DuplicateTokenHandle, pSid, &IsMember)
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        LastError = GetLastError();
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x11u, (__int64)&unk_140095698, LastError);
      }
    }
  }
  v3 = IsMember;
  sub_140073E1C(&DuplicateTokenHandle);
  return v3;
}
