/*
 * XREFs of FlIfpGenerateIsolationInterfaceAlias @ 0x1C01ACACC
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00BBE5C (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C01ABCF0 (FlIfCreateIsolationInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     RtlStringCchPrintfExW @ 0x1C01ACEA4 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall FlIfpGenerateIsolationInterfaceAlias(__int64 a1, const void *a2, unsigned __int16 a3)
{
  unsigned __int16 *v3; // rsi
  unsigned __int16 v4; // bx
  NTSTATUS Parameter; // edi
  __int64 v8; // [rsp+38h] [rbp-270h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v10[2]; // [rsp+60h] [rbp-248h] BYREF
  _BYTE v11[526]; // [rsp+62h] [rbp-246h] BYREF

  v3 = (unsigned __int16 *)(a1 + 60);
  ppszDestEnd = 0LL;
  v4 = a3;
  Parameter = 0;
  if ( a2 && (unsigned __int16)(a3 - 1) <= 0x200u )
  {
    memmove((void *)(a1 + 62), a2, a3);
  }
  else
  {
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, a1 + 16, 8, 0, v10, 516, 20);
    if ( Parameter < 0
      || (LODWORD(v8) = *(_DWORD *)(a1 + 40),
          Parameter = RtlStringCchPrintfExW(v3 + 1, 0x100uLL, &ppszDestEnd, 0LL, 0, L"%s (%d)", v11, v8),
          Parameter < 0) )
    {
      v4 = 0;
    }
    else
    {
      v4 = 2 * (((char *)ppszDestEnd - (char *)v3 - 2) >> 1);
    }
  }
  *v3 = v4;
  return (unsigned int)Parameter;
}
