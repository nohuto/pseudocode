/*
 * XREFs of sub_140071DC8 @ 0x140071DC8
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

bool __fastcall sub_140071DC8(void *a1)
{
  bool v1; // bl
  DWORD LastError; // eax
  unsigned __int16 v3; // dx
  DWORD v4; // eax
  DWORD v5; // eax
  unsigned __int16 v6; // dx
  BOOL IsMember; // [rsp+30h] [rbp-29h] BYREF
  DWORD cbSid; // [rsp+34h] [rbp-25h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-21h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-19h] BYREF
  char *TokenInformation; // [rsp+48h] [rbp-11h] BYREF
  _BYTE pSid[80]; // [rsp+50h] [rbp-9h] BYREF

  v1 = 0;
  TokenHandle = 0LL;
  if ( !DuplicateTokenEx(a1, 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      v3 = 109;
LABEL_11:
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), v3, (__int64)&unk_14008B430, LastError);
      goto LABEL_36;
    }
    goto LABEL_36;
  }
  cbSid = 68;
  if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
  {
    IsMember = 0;
    if ( CheckTokenMembership(TokenHandle, pSid, &IsMember) && IsMember )
    {
      v1 = 1;
      goto LABEL_36;
    }
    TokenInformation = 0LL;
    if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &cbSid) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v4 = GetLastError();
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x6Fu, (__int64)&unk_14008B430, v4);
      }
LABEL_34:
      if ( (unsigned __int64)(TokenInformation - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(TokenInformation);
      goto LABEL_36;
    }
    hObject = 0LL;
    if ( DuplicateTokenEx(TokenInformation, 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &hObject) )
    {
      if ( CheckTokenMembership(hObject, pSid, &IsMember) )
      {
        v1 = IsMember;
      }
      else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
             && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
             && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v5 = GetLastError();
        v6 = 113;
        goto LABEL_30;
      }
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v5 = GetLastError();
      v6 = 112;
LABEL_30:
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), v6, (__int64)&unk_14008B430, v5);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    goto LABEL_34;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    LastError = GetLastError();
    v3 = 110;
    goto LABEL_11;
  }
LABEL_36:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return v1;
}
