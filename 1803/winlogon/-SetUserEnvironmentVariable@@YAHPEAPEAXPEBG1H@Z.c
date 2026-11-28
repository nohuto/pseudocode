/*
 * XREFs of ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x14004958C
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14004461C (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x140047E48 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140049700 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14004986C (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x140006180 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SetUserEnvironmentVariable(PWSTR *a1, const WCHAR *a2, size_t *a3)
{
  WCHAR *v6; // rcx
  _UNICODE_STRING *p_Value; // r8
  _UNICODE_STRING Value; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szShortPath[4096]; // [rsp+50h] [rbp-B0h] BYREF

  if ( *a1 && a2 && *a2 && RtlInitUnicodeStringEx(&DestinationString, a2) >= 0 )
  {
    v6 = *a1;
    Value.Buffer = szShortPath;
    *(_DWORD *)&Value.Length = 0x20000000;
    RtlQueryEnvironmentVariable_U(v6, &DestinationString, &Value);
    if ( a3 && *(_WORD *)a3 )
    {
      if ( CompareStringW(0x7Fu, 1u, a2, -1, L"TEMP", -1) != 2 && CompareStringW(0x7Fu, 1u, a2, -1, L"TMP", -1) != 2
        || !GetShortPathNameW((LPCWSTR)a3, szShortPath, 0x1000u) )
      {
        StringCchCopyW((unsigned __int16 *)szShortPath, 0x1000uLL, a3);
      }
      if ( RtlInitUnicodeStringEx(&Value, szShortPath) < 0 )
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
