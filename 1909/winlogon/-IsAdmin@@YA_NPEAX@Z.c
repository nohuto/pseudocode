/*
 * XREFs of ?IsAdmin@@YA_NPEAX@Z @ 0x1400846F8
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x14006A574 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

bool __fastcall IsAdmin(void *a1)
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v3 = 125;
LABEL_11:
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v3,
        (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
        LastError);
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
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x7Fu,
          (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
          v4);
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
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = GetLastError();
        v6 = 129;
        goto LABEL_30;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = GetLastError();
      v6 = 128;
LABEL_30:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v5);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    goto LABEL_34;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v3 = 126;
    goto LABEL_11;
  }
LABEL_36:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return v1;
}
