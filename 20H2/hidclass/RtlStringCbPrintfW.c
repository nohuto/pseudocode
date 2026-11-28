/*
 * XREFs of RtlStringCbPrintfW @ 0x1C0003830
 * Callers:
 *     HidpGetDeviceFlags @ 0x1C000DD40 (HidpGetDeviceFlags.c)
 *     HidpRestrictAccess @ 0x1C000E1F0 (HidpRestrictAccess.c)
 *     HidpQueryIdForClientPdo @ 0x1C00325F0 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C0032E8C (BuildCompatibleID.c)
 *     MakeClientPDOName @ 0x1C0034830 (MakeClientPDOName.c)
 *     HidpAddDevice @ 0x1C0034A40 (HidpAddDevice.c)
 *     SetPnpFailureDescription @ 0x1C0039D30 (SetPnpFailureDescription.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS v4; // edi
  NTSTATUS v6; // r9d
  unsigned __int64 v7; // rbx
  int v8; // eax
  NTSTATUS result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  v6 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v6 = -1073741811;
  if ( v6 < 0 )
  {
    result = v6;
    if ( v3 )
      *pszDest = 0;
  }
  else
  {
    v7 = v3 - 1;
    v8 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v8 < 0 || v8 > v7 )
    {
      pszDest[v7] = 0;
      return -2147483643;
    }
    else if ( v8 == v7 )
    {
      pszDest[v7] = 0;
    }
    return v4;
  }
  return result;
}
