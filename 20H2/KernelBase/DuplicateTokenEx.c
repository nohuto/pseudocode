/*
 * XREFs of DuplicateTokenEx @ 0x18006F8C0
 * Callers:
 *     DuplicateToken @ 0x18006F890 (DuplicateToken.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

BOOL __stdcall DuplicateTokenEx(
        HANDLE hExistingToken,
        DWORD dwDesiredAccess,
        LPSECURITY_ATTRIBUTES lpTokenAttributes,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        TOKEN_TYPE TokenType,
        PHANDLE phNewToken)
{
  void *lpSecurityDescriptor; // rdx
  ULONG v9; // ecx
  int v10; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v13[2]; // [rsp+60h] [rbp+17h] BYREF
  __int16 v14; // [rsp+68h] [rbp+1Fh]

  v13[0] = 12;
  v13[1] = ImpersonationLevel;
  v14 = 1;
  if ( lpTokenAttributes )
  {
    lpSecurityDescriptor = lpTokenAttributes->lpSecurityDescriptor;
    v9 = lpTokenAttributes->bInheritHandle ? 2 : 0;
  }
  else
  {
    lpSecurityDescriptor = 0LL;
    v9 = 0;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.SecurityQualityOfService = v13;
  ObjectAttributes.Attributes = v9;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.Length = 48;
  v10 = NtDuplicateToken(hExistingToken, dwDesiredAccess, &ObjectAttributes, 0, TokenType, phNewToken);
  if ( v10 >= 0 )
    return 1;
  BaseSetLastNTError(v10);
  return 0;
}
