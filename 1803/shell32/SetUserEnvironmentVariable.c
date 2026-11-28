/*
 * XREFs of SetUserEnvironmentVariable @ 0x180155710
 * Callers:
 *     CopyVariableToUserEnvironment @ 0x1801544C8 (CopyVariableToUserEnvironment.c)
 *     ProcessCommand @ 0x180154A54 (ProcessCommand.c)
 *     RegenerateUserEnvironment @ 0x180154CA0 (RegenerateUserEnvironment.c)
 *     SetEnvironmentVariables @ 0x180155120 (SetEnvironmentVariables.c)
 *     SetSystemEnvironmentVariables @ 0x18015545C (SetSystemEnvironmentVariables.c)
 * Callees:
 *     StringCchCopyW @ 0x180012A5C (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SetUserEnvironmentVariable(PWSTR *Environment, LPCWSTR pszStr1, STRSAFE_LPCWSTR pszSrc, int a4)
{
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  WCHAR *v10; // rcx
  NTSTATUS v11; // ebx
  _UNICODE_STRING *p_Value; // r8
  NTSTATUS v14; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF

  if ( !*Environment )
    return 0LL;
  if ( !pszStr1 )
    return 0LL;
  if ( !*pszStr1 )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, pszStr1) < 0 )
    return 0LL;
  v8 = (wchar_t *)LocalAlloc(0x40u, 0x2000uLL);
  v9 = v8;
  if ( !v8 )
    return 0LL;
  *v8 = 0;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer
    || (v10 = *Environment,
        *(_DWORD *)&Value.Length = 0x20000000,
        v11 = RtlQueryEnvironmentVariable_U(v10, &DestinationString, &Value),
        LocalFree(Value.Buffer),
        v11 < 0)
    || a4 )
  {
    if ( pszSrc && *pszSrc )
    {
      if ( StrCmpICW(pszStr1, L"TEMP") && StrCmpICW(pszStr1, L"TMP") || !GetShortPathNameW(pszSrc, v9, 0x1000u) )
        StringCchCopyW(v9, 0x1000uLL, pszSrc);
      RtlInitUnicodeString(&Value, v9);
      p_Value = &Value;
    }
    else
    {
      p_Value = 0LL;
    }
    v14 = RtlSetEnvironmentVariable(Environment, &DestinationString, p_Value);
    LocalFree(v9);
    return v14 >= 0;
  }
  else
  {
    LocalFree(v9);
    return 1LL;
  }
}
