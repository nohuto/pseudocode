/*
 * XREFs of AppendNTPathWithAutoexecPath @ 0x1801B63F4
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801B7050 (RegenerateUserEnvironment.c)
 * Callees:
 *     StringCchCopyW @ 0x18000FAC8 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     BuildEnvironmentPath @ 0x1801B6548 (BuildEnvironmentPath.c)
 */

__int64 __fastcall AppendNTPathWithAutoexecPath(PWSTR *a1)
{
  WCHAR *v2; // rcx
  unsigned int v4; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[2048]; // [rsp+40h] [rbp-C0h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  if ( !*a1 )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, L"AutoexecPath") < 0 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x1000uLL);
  if ( !Value.Buffer )
    return 0LL;
  v2 = *a1;
  *(_DWORD *)&Value.Length = 0x10000000;
  if ( RtlQueryEnvironmentVariable_U(v2, &DestinationString, &Value) < 0 )
  {
    LocalFree(Value.Buffer);
    return 0LL;
  }
  if ( Value.Length )
    StringCchCopyW(pszDest, 0x800uLL, Value.Buffer);
  LocalFree(Value.Buffer);
  v4 = BuildEnvironmentPath(a1);
  RtlSetEnvironmentVariable(a1, &DestinationString, 0LL);
  return v4;
}
