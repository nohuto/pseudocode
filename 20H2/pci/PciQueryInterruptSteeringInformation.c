/*
 * XREFs of PciQueryInterruptSteeringInformation @ 0x1C0070624
 * Callers:
 *     DriverEntry @ 0x1C006F71C (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 */

NTSTATUS PciQueryInterruptSteeringInformation()
{
  NTSTATUS result; // eax
  int v1; // [rsp+30h] [rbp-38h] BYREF
  __int128 v2; // [rsp+38h] [rbp-30h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h]

  v1 = 0;
  v2 = 0LL;
  v3 = 0LL;
  LODWORD(v2) = -1;
  BYTE4(v2) = 1;
  result = ZwQuerySystemInformationEx(SystemInterruptSteeringInformation, &v2, 0x18u, &v1, 4u, 0LL);
  if ( result >= 0 && (v1 & 1) != 0 )
    BYTE4(WPP_MAIN_CB.Dpc.SystemArgument2) = 1;
  return result;
}
