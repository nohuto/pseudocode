/*
 * XREFs of BuildEnvironmentPath @ 0x180195C54
 * Callers:
 *     AppendNTPathWithAutoexecPath @ 0x180195B04 (AppendNTPathWithAutoexecPath.c)
 *     SetEnvironmentVariables @ 0x180196C5C (SetEnvironmentVariables.c)
 * Callees:
 *     StringCchCopyW @ 0x180021870 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     StringCchCatW @ 0x1801954A8 (StringCchCatW.c)
 */

_BOOL8 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const wchar_t *a3)
{
  _WORD *v5; // rbx
  WCHAR *v7; // rcx
  NTSTATUS v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v12; // rcx
  _WORD *v13; // rax
  __int64 v14; // rax
  char *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  signed __int64 v18; // r9
  __int16 v19; // r8
  char *v20; // rax
  __int64 v21; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF

  if ( !*Environment )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0LL;
  v5 = LocalAlloc(0x40u, 0x2000uLL);
  if ( !v5 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer )
  {
    LocalFree(v5);
    return 0LL;
  }
  v7 = *Environment;
  *(_DWORD *)&Value.Length = 536879104;
  v8 = RtlQueryEnvironmentVariable_U(v7, &DestinationString, &Value);
  if ( v8 < 0 )
  {
    LocalFree(Value.Buffer);
    Value.Length = 0;
    *v5 = 0;
  }
  v9 = -1LL;
  if ( Value.Length )
  {
    StringCchCopyW(v5, 0x1000uLL, Value.Buffer);
    v10 = -1LL;
    while ( v5[++v10] != 0 )
      ;
    if ( v5[v10 - 1] != 59 )
    {
      v12 = 4096LL;
      v13 = v5;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = 4096 - v12;
      if ( v12 )
      {
        v15 = (char *)&v5[v14];
        v16 = 4096 - v14;
        if ( v14 != 4096 )
        {
          v17 = 2147483646LL;
          v18 = (char *)L";" - v15;
          do
          {
            if ( !v17 )
              break;
            v19 = *(_WORD *)&v15[v18];
            if ( !v19 )
              break;
            *(_WORD *)v15 = v19;
            --v17;
            v15 += 2;
            --v16;
          }
          while ( v16 );
        }
        v20 = v15 - 2;
        if ( v16 )
          v20 = v15;
        *(_WORD *)v20 = 0;
      }
    }
    LocalFree(Value.Buffer);
  }
  if ( a3 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v5[v21] );
    do
      ++v9;
    while ( a3[v9] );
    if ( (unsigned __int64)(v9 + v21 + 1) < 0x1000 )
    {
      StringCchCatW(v5, 0x1000uLL, a3);
      RtlInitUnicodeString(&Value, v5);
      v8 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
    }
  }
  LocalFree(v5);
  return v8 >= 0;
}
