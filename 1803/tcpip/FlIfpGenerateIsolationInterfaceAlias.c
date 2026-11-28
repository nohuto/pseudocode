/*
 * XREFs of FlIfpGenerateIsolationInterfaceAlias @ 0x1C018E9FC
 * Callers:
 *     FlIfCreateIsolationInterface @ 0x1C018DC54 (FlIfCreateIsolationInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C018F0A4 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     RtlStringCchPrintfExW @ 0x1C018F4A0 (RtlStringCchPrintfExW.c)
 */

__int64 __fastcall FlIfpGenerateIsolationInterfaceAlias(__int64 a1, const void *a2, unsigned __int16 a3)
{
  unsigned __int16 *v3; // rsi
  unsigned __int16 v4; // bx
  NTSTATUS Parameter; // edi
  int v8; // [rsp+38h] [rbp-270h]
  int v9; // [rsp+40h] [rbp-268h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-258h] BYREF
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
    v9 = 20;
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
    if ( Parameter < 0
      || (v8 = *(_DWORD *)(a1 + 40),
          Parameter = RtlStringCchPrintfExW(v3 + 1, 0x100uLL, &ppszDestEnd, 0LL, 0, L"%s (%d)", v11, v8, v9),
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
