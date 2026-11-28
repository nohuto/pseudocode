/*
 * XREFs of sub_1C0070264 @ 0x1C0070264
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

NTSTATUS sub_1C0070264()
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
    byte_1C003477C = 1;
  return result;
}
