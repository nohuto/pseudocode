/*
 * XREFs of ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x140022490
 * Callers:
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x140022654 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003752C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     _alloca_probe @ 0x14003D990 (_alloca_probe.c)
 */

__int64 __fastcall SetUserEnvironmentVariable(PWSTR *a1, const WCHAR *a2, const unsigned __int16 *a3)
{
  WCHAR *v6; // rcx
  __int64 v7; // rbx
  signed __int64 v8; // rdi
  WCHAR *v9; // rax
  WCHAR v10; // cx
  _UNICODE_STRING *p_Value; // r8
  _UNICODE_STRING Value; // [rsp+30h] [rbp-2048h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-2038h] BYREF
  WCHAR SourceString[4096]; // [rsp+50h] [rbp-2028h] BYREF

  if ( *a1 && a2 && *a2 && RtlInitUnicodeStringEx(&DestinationString, a2) >= 0 )
  {
    v6 = *a1;
    Value.Buffer = SourceString;
    *(_DWORD *)&Value.Length = 0x20000000;
    RtlQueryEnvironmentVariable_U(v6, &DestinationString, &Value);
    if ( a3 && *a3 )
    {
      if ( CompareStringW(0x7Fu, 1u, a2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, a2, -1, L"TMP", -1) == 2 )
      {
        if ( !GetShortPathNameW((LPCWSTR)a3, SourceString, 0x1000u) )
          StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, a3);
      }
      else
      {
        v7 = 4096LL;
        v8 = (char *)a3 - (char *)SourceString;
        v9 = SourceString;
        while ( v7 != -2147479550 )
        {
          v10 = *(WCHAR *)((char *)v9 + v8);
          if ( !v10 )
            break;
          *v9++ = v10;
          if ( !--v7 )
          {
            --v9;
            break;
          }
        }
        *v9 = 0;
      }
      if ( RtlInitUnicodeStringEx(&Value, SourceString) < 0 )
        return 0LL;
      p_Value = &Value;
    }
    else
    {
      p_Value = 0LL;
    }
    if ( RtlSetEnvironmentVariable(a1, &DestinationString, p_Value) >= 0 )
      return 1LL;
  }
  return 0LL;
}
