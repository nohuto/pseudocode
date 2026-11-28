/*
 * XREFs of GetMemoryErrorHandlingCapabilities @ 0x1800F6E30
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemFirmwareTable @ 0x1800088D0 (GetSystemFirmwareTable.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     HviGetHardwareFeatures @ 0x180106D7C (HviGetHardwareFeatures.c)
 */

BOOL __cdecl GetMemoryErrorHandlingCapabilities(PULONG Capabilities)
{
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF

  *Capabilities = 0;
  HviGetHardwareFeatures(v3);
  if ( (v3[0] & 0x40) != 0 || GetSystemFirmwareTable(0x41435049u, 0x46534152u, 0LL, 0) )
  {
    *Capabilities |= 1u;
    return 1;
  }
  return GetLastError() == 1168;
}
