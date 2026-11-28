/*
 * XREFs of TelpReadRegistryString @ 0x180246DE0
 * Callers:
 *     ?TelpGetTelemetryClientRegPath@@YAPEAGXZ @ 0x180246B98 (-TelpGetTelemetryClientRegPath@@YAPEAGXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LSTATUS __fastcall TelpReadRegistryString(__int64 a1, __int64 a2, __int64 a3, void *pvData, unsigned int *a5)
{
  unsigned int *v5; // rbx
  LSTATUS result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 pcbData; // [rsp+60h] [rbp+18h] BYREF

  pcbData = a3;
  v5 = a5;
  if ( a5 )
  {
    LODWORD(pcbData) = 2 * *a5;
    result = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
               L"RedirectedRegistryRoot",
               2u,
               0LL,
               pvData,
               (LPDWORD)&pcbData);
    *v5 = (unsigned int)pcbData >> 1;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)0x80070057LL);
    return -2147024809;
  }
  return result;
}
