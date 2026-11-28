/*
 * XREFs of ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x1801FF608
 * Callers:
 *     ExitWindowsDialog @ 0x1801E0B30 (ExitWindowsDialog.c)
 *     SHTestTokenPrivilegeW @ 0x1801FF780 (SHTestTokenPrivilegeW.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800628D0 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

signed int __fastcall SHQueryToken<_TOKEN_PRIVILEGES>(HANDLE TokenHandle, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE v5; // rsi
  signed int result; // eax
  int v7; // ebx
  void *v8; // rdi
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-18h] BYREF
  DWORD TokenInformationLength; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  hObject = 0LL;
  v5 = TokenHandle;
  if ( !TokenHandle )
  {
    result = SHOpenEffectiveToken(8u, 0, &hObject);
    if ( result < 0 )
      return result;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  v7 = CTLocalAllocPolicy::Alloc(TokenHandle, 64, 0x800uLL, &TokenInformation);
  if ( v7 >= 0 )
  {
    v8 = TokenInformation;
    if ( GetTokenInformation(v5, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_12;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v8);
      v11 = CTLocalAllocPolicy::Alloc(v10, 64, TokenInformationLength, &TokenInformation);
      v8 = TokenInformation;
      v7 = v11;
      if ( v11 < 0 )
        goto LABEL_14;
      if ( GetTokenInformation(v5, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_12:
        if ( v7 >= 0 )
        {
          *a4 = v8;
          goto LABEL_15;
        }
LABEL_14:
        LocalFree(v8);
        goto LABEL_15;
      }
      LastError = GetLastError();
      v7 = LastError;
    }
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_12;
  }
LABEL_15:
  if ( hObject )
    CloseHandle(hObject);
  return v7;
}
