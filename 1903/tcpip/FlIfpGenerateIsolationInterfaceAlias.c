/*
 * XREFs of FlIfpGenerateIsolationInterfaceAlias @ 0x1C01B3738
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00AB2AC (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C01B2938 (FlIfCreateIsolationInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     RtlStringCchPrintfExW @ 0x1C01B2624 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall FlIfpGenerateIsolationInterfaceAlias(__int64 a1, const void *a2, unsigned __int16 a3)
{
  char *v4; // rsi
  NTSTATUS Parameter; // edi
  __int64 v9; // [rsp+38h] [rbp-270h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v11[528]; // [rsp+60h] [rbp-248h] BYREF

  v4 = (char *)(a1 + 60);
  Parameter = 0;
  memset(v11, 0, 0x204uLL);
  ppszDestEnd = 0LL;
  if ( a2 && (unsigned __int16)(a3 - 1) <= 0x200u )
  {
    memmove(v4 + 2, a2, a3);
  }
  else
  {
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, a1 + 16, 8, 0, v11, 516, 20);
    if ( Parameter < 0
      || (LODWORD(v9) = *(_DWORD *)(a1 + 40),
          Parameter = RtlStringCchPrintfExW(
                        (NTSTRSAFE_PWSTR)v4 + 1,
                        0x100uLL,
                        &ppszDestEnd,
                        0LL,
                        0,
                        L"%s (%d)",
                        &v11[2],
                        v9),
          Parameter < 0) )
    {
      a3 = 0;
    }
    else
    {
      a3 = 2 * (((char *)ppszDestEnd - v4 - 2) >> 1);
    }
  }
  *(_WORD *)v4 = a3;
  return (unsigned int)Parameter;
}
