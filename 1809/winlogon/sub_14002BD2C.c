/*
 * XREFs of sub_14002BD2C @ 0x14002BD2C
 * Callers:
 *     sub_140038EF4 @ 0x140038EF4 (sub_140038EF4.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_14002BD2C(HANDLE *a1)
{
  unsigned int v2; // ebx
  DWORD LengthSid; // eax
  signed __int32 LastError; // eax
  HANDLE TokenHandle; // [rsp+70h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-90h] BYREF
  PSID Sid; // [rsp+80h] [rbp-88h] BYREF
  PSID TokenInformation; // [rsp+88h] [rbp-80h] BYREF
  __int64 v10; // [rsp+90h] [rbp-78h]
  _TOKEN_PRIVILEGES NewState; // [rsp+98h] [rbp-70h] BYREF
  __int64 v12; // [rsp+A8h] [rbp-60h]
  int v13; // [rsp+B0h] [rbp-58h]
  __int64 v14; // [rsp+B4h] [rbp-54h]
  int v15; // [rsp+BCh] [rbp-4Ch]
  _LUID_AND_ATTRIBUTES PrivilegesToDelete[9]; // [rsp+C8h] [rbp-40h] BYREF

  Sid = 0LL;
  TokenInformation = 0LL;
  v10 = 0LL;
  TokenHandle = 0LL;
  v2 = 0;
  hObject = 0LL;
  memset(PrivilegesToDelete, 0, sizeof(PrivilegesToDelete));
  if ( !(unsigned int)LogonUserExExW(
                        &word_1400AA650,
                        L"Font Driver Host",
                        &pPassword,
                        2LL,
                        4,
                        0LL,
                        &TokenHandle,
                        0LL,
                        0LL,
                        0LL,
                        0LL) )
    goto LABEL_14;
  if ( !ConvertStringSidToSidW(L"LW", &Sid) )
    goto LABEL_14;
  TokenInformation = Sid;
  LODWORD(v10) = 32;
  LengthSid = GetLengthSid(Sid);
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, &TokenInformation, LengthSid + 16) )
    goto LABEL_14;
  NewState.Privileges[0].Luid = (LUID)30LL;
  v12 = 23LL;
  v14 = 33LL;
  NewState.PrivilegeCount = 3;
  NewState.Privileges[0].Attributes = 2;
  v13 = 2;
  v15 = 2;
  if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x28u, 0LL, 0LL) )
    goto LABEL_14;
  PrivilegesToDelete[0].Luid = (LUID)3LL;
  PrivilegesToDelete[1].Luid = (LUID)5LL;
  PrivilegesToDelete[2].Luid = (LUID)12LL;
  PrivilegesToDelete[3].Luid = (LUID)19LL;
  PrivilegesToDelete[4].Luid = (LUID)29LL;
  PrivilegesToDelete[5].Luid = (LUID)34LL;
  PrivilegesToDelete[6].Luid = (LUID)21LL;
  PrivilegesToDelete[7].Luid = (LUID)25LL;
  PrivilegesToDelete[8].Luid = (LUID)36LL;
  if ( CreateRestrictedToken(TokenHandle, 0, 0, 0LL, 9u, PrivilegesToDelete, 0, 0LL, &hObject) )
  {
    *a1 = hObject;
    hObject = 0LL;
  }
  else
  {
LABEL_14:
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
    TokenHandle = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( Sid )
    LocalFree(Sid);
  return v2;
}
