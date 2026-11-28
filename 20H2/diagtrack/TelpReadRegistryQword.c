/*
 * XREFs of TelpReadRegistryQword @ 0x180246D54
 * Callers:
 *     TelIsOsInProcessorMode @ 0x1802471F4 (TelIsOsInProcessorMode.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LSTATUS TelpReadRegistryQword(PVOID pvData, __int64 a2, const WCHAR *a3, ...)
{
  LSTATUS result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 pcbData; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  pcbData = va_arg(va1, _QWORD);
  if ( pvData )
  {
    LODWORD(pcbData) = 8;
    result = RegGetValueW(HKEY_LOCAL_MACHINE, a3, L"IsProcessorMode", 0x10040u, 0LL, pvData, (LPDWORD)va);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)0x80070057LL);
    return -2147024809;
  }
  return result;
}
