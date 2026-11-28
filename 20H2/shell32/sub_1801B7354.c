/*
 * XREFs of sub_1801B7354 @ 0x1801B7354
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801B7FB0 (RegenerateUserEnvironment.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1801B74A8 @ 0x1801B74A8 (sub_1801B74A8.c)
 */

__int64 __fastcall sub_1801B7354(PWSTR *a1)
{
  WCHAR *v2; // rcx
  unsigned int v4; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v7[2048]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v7, 0, sizeof(v7));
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
    sub_18002B728(v7, 2048LL, (__int64)Value.Buffer);
  LocalFree(Value.Buffer);
  v4 = sub_1801B74A8(a1);
  RtlSetEnvironmentVariable(a1, &DestinationString, 0LL);
  return v4;
}
